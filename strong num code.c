#include <stdio.h>
int main()
{ 
    printf("enter a num\n");
    int n,fact,i,sum=0;
    scanf("%d",&n);
     int a=n;
    while(a>0)
    {
       fact=1;
       for (i=1;i<=a%10;i++)
      {
        fact =fact*i;
      }
       sum=sum+fact;
       a=a/10;
    }   
    if(sum==n)
    {
        printf("it is a strong num\n");
    }
    else
    {
        printf("it is not a strong num\n");
    }
    return 0;
}