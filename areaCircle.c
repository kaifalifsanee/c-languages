// Area of circle.
#include<stdio.h>

int main(){
    int r;
    float pi;
    printf("Enter the radius>");
    scanf("%d",&r);

    pi = 3.14;
    float Area = pi*r*r;
    printf("Your area of circle is:%f",Area);

    return 0;
}