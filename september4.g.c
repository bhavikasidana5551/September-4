#include <stdio.h>
int main (){
    float rate, principal, time, simple;
    printf("enter the rate : ");
    scanf("%f",&rate);
    printf("enter the principal : ");
    scanf("%f",&principal);
    printf("enter the time : ");
    scanf("%f",&time); 
    simple = (rate * principal * time)/100;
    printf("the simple interest is : %f",simple);
    return 0;
}