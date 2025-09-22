#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Node {
    char page[256];  
    struct Node *prev, *next;
};

struct Node *head = NULL, *current = NULL;

void visitPage(char *name) {
    struct Node *newNode = (struct Node*)malloc(sizeof(struct Node));
    if (!newNode) {
        printf("Memory allocation failed!\n");
        return;
    }
    strcpy(newNode->page, name);
    newNode->next = NULL;
    newNode->prev = NULL;

    
    if (current) {
        struct Node *temp = current->next;
        while (temp) {
            struct Node *del = temp;
            temp = temp->next;
            free(del);
        }
        current->next = NULL;

        newNode->prev = current;
        current->next = newNode;
    } else {
        
        head = newNode;
    }
    current = newNode;
    printf("Visited: %s\n", current->page);
}

void goBack() {
    if (current && current->prev) {
        current = current->prev;
        printf("Back to: %s\n", current->page);
    } else {
        printf("No previous page.\n");
    }
}

void goForward() {
    if (current && current->next) {
        current = current->next;
        printf("Forward to: %s\n", current->page);
    } else {
        printf("No forward page.\n");
    }
}

void showCurrent() {
    if (current)
        printf("Current Page: %s\n", current->page);
    else
        printf("No page visited yet.\n");
}

void freeList() {
    struct Node *temp = head;
    while (temp) {
        struct Node *next = temp->next;
        free(temp);
        temp = next;
    }
}

int main() {
    int choice;
    char name[256];  

    while (1) {
        printf("\n1. Visit New Page\n2. Back\n3. Forward\n4. Show Current Page\n5. Exit\n");
        printf("Enter choice: ");
        if (scanf("%d", &choice) != 1) {
            printf("Invalid input! Please enter a number.\n");
            while (getchar() != '\n');
            continue;
        }
        while (getchar() != '\n'); 

        switch (choice) {
            case 1:
                printf("Enter page URL: ");
                if (fgets(name, sizeof(name), stdin) == NULL) {
                    printf("Error reading input.\n");
                    break;
                }
                
                size_t len = strlen(name);
                if (len > 0 && name[len - 1] == '\n') {
                    name[len - 1] = '\0';
                }
                visitPage(name);
                break;
            case 2:
                goBack();
                break;
            case 3:
                goForward();
                break;
            case 4:
                showCurrent();
                break;
            case 5:
                freeList();
                printf("Exiting...\n");
                exit(0);
            default:
                printf("Invalid choice!\n");
        }
    }

    return 0;
}
