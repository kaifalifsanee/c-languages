#include<stdio.h>

int main(){
    int factorial= 1,number;

    printf("Enter the number:");
    scanf("%d",&number);
    
    if (number<0){
        printf("You have entered negative number.");
    }
    else{
        for(int i=0; i<=number; ++i){
            factorial=factorial*i;      // number ==5
        }
        printf("Your factorial is:%d",factorial);
    }

    return 0;
}