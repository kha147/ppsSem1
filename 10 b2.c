#include<stdio.h>
#include<string.h>
int main()
{
      char str[100];
      printf("enter a string:");
      gets(str);
      strrev(str);
      printf("Reverse of the string :%s",str);
      return 0;

      }
