#include<stdio.h>
int main(){
       int n;
       int fact=1;
       int i=1;
       printf("enter the number:");
       scanf("%d",&n);
       while(i<=n){
                 fact*=i;
                 i++;
           }
         printf("factorial=%d\n",fact);}
