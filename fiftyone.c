// Write a ‘C’ program that performs BITWISE AND (&), OR (|), AND XOR (^), operations on two numbers and prints the results.
#include<stdio.h>
int main(){
    int a, b, result;
    printf("Enter two numbers: ");
    scanf("%d %d",&a, &b);

    if(a>7 && b<10){
        printf("%d\n", a);
    }
        else{
            printf("%d\n", b);
        }
    
        if(a>7 || b<10){
        printf("%d\n", a);
    }
        else{
            printf("%d\n", b);
        }

        printf("XOR operation");
        result = a^b;
        printf("a ^ b = %d\n", result);

        return 0;
        
}