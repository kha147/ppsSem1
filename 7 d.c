#include<stdio.h>
void main ()
{
      int a[5],key,i;
      printf("enter the 5 values");
      for(i=0;i<5;i++)
      scanf("%d",&a[i]);
      printf("enter searching elements");
      scanf("%d",&key);
      for(i=0;i<5;i++)
      {
            if (key==a[i])
            {
                  printf("element found at %d",i);

            }
            else
                  printf("element not found");

      }
}
