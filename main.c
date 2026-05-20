#include<stdio.h>
int transpose(int a[10][10],int r,int c);
int main()
{
    int a[10][10],r,c,i,j;
    printf("Enter the no rows and columns in the  matrix");
    scanf("%d%d",&r,&c);
    printf("Enter the elements one by one");
    for(i=0;i<r;i++)
    {
       for(j=0;j<c;j++)
       {
        scanf("%d",&a[i][j]);
       }
    }
    transpose(a,r,c);
    return 0;
}
int transpose(int a[10][10],int r,int c)
{
    int i,j,b[10][10];
    for(i=0;i<r;i++)
    {
       for(j=0;j<c;j++)
       {
        b[j][i]=a[i][j];

       }
    }
    for(i=0;i<c;i++)
    {
        for(j=0;j<r;j++)
       {
        printf("%d\t",b[i][j]);
       }printf("\n");
    }
    return 0;
}
