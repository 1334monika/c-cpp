#include<stdio.h>
int main(){
    int age;
    printf("enter age:");
    scanf("%d", &age);
    if(age>18){
    printf("they can vote \n");
     }
    else{
        printf("they r not adult \n" );
    }
    printf("thankyou \n");
return 0;
}