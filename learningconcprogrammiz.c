// C Programming for beginners
#include <stdio.h>

int main() {
    int age ;
    double number ;
    char alphabet ; 
    printf("Enter double Input: ") ;
    scanf("%lf" , &number) ;
    printf("Double Input = %.5lf\n" , number );
    printf("Enter Character Input: ") ;
    scanf("\n%c" , &alphabet) ;
    printf("Character Input = %c \n" , alphabet) ;
    printf("Enter Age Value: ") ; 
    scanf("%d" , &age);
    printf("Age = %d\n" , age) ;

    return 0;
}
