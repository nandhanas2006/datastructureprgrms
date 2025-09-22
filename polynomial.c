#include<stdio.h>
struct term
{
    int coeff;
    int expo;
};
int main()
{
    int p1,p2,i,j,k;
    printf("Enter the number of terms in first polynomial:");
    scanf("%d",&p1);
    struct term poly1[p1];
   for(i=0;i<p1;i++)
   {
    printf("Enter the coefficient of term %d:",i+1);
    scanf("%d",&poly1[i].coeff);
    printf("Enter the exponent of term %d:",i+1);
    scanf("%d",&poly1[i].expo);
   }
   printf("\n");
    printf("Enter the number of terms in second polynomial:");
    scanf("%d",&p2);
    struct term poly2[p2];
   for(i=0;i<p2;i++)
   {
    printf("Enter the coefficient of term %d:",i+1);
    scanf("%d",&poly2[i].coeff);
    printf("Enter the exponent of term %d:",i+1);
    scanf("%d",&poly2[i].expo);
   }
   struct term res[p1+p2];
   i=0,j=0,k=0;
   while(i<p1 && j<p2)
   {
    if(poly1[i].expo==poly2[i].expo)
    {
        res[k].coeff=poly1[i].coeff+poly2[j].coeff;
        res[k].expo=poly1[i].expo;
        i++,j++,k++;
    }
    else if(poly1[i].expo>poly2[i].expo)
    {
         res[k]=poly1[i];
         i++,k++;
    }
    else
    {
        res[k]=poly2[j];
        j++,k++;
    }
    }
    while (i<p1)
    {
        res[k]=poly1[i];
        i++,k++;
    }
    while(j<p2)
    {
        res[k]=poly2[j];
        j++,k++;
    }
    printf("\nfirst polynomial:");
    for(i=0;i<p1;i++)
    {
     printf("%dx^%d",poly1[i].coeff,poly1[i].expo);
     if(i!=p1-1)
     {
        printf("+");
     }
    }
    printf("\nsecond polynomial:");
    for(i=0;i<p2;i++)
    {
     printf("%dx^%d",poly2[i].coeff,poly2[i].expo);
     if(i!=p2-1)
     {
        printf("+");
     }
    }
    printf("\nSum of the polynmoials:");
    for(i=0;i<k;i++)
    {
     printf("%dx^%d",res[i].coeff,res[i].expo);
     if(i!=k-1)
     {
        printf("+");
     }
    }
}