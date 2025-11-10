#include<stdio.h>
int main(){
     int num,originalnum,reversednum=0,remainder;
      printf("enter the number:");
      scanf("%d",&num);
      originalnum=num;
      while(num!=0){
            remainder=num%10;
            reversednum=reversednum*10+remainder;
            num=num/10;
          }
     if(originalnum==reversednum){
                        printf("%d is  palindrome number",originalnum);
}  
   else{
           printf("%d is not palindrome number",originalnum);}}
