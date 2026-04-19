#include <stdio.h>
#include <stdbool.h>

int main() {
    //variable = A reusable container for a value.
    //           Behaves as if it were the value it contains.

    // int = whole numbers (4 bytes in modern systems)
    // float = single ]-precision decimal number (4 bytes)
    // double = double-precision decimal number (8 bytes)
    // char = single character (1 byte)
    // char [] = array of characters (size varies)
    // bool = true or false (1 byte, requires <stdbool.h>)

    int age = 20; 
    int year = 2026;
    int quantity = 2;

    printf("You are %d years old\n", age);
    printf("The year is %d\n", year);
    printf("You have ordered %d x items/n", quantity);

    float gpa = 2.5;
    float price = 19.99;
    float temperature = -10.1;
    
    printf("Your gpa is %.1f\n", gpa);
    printf("The price is $%.2f\n", price);
    printf("The temperature is %f°F\n", temperature);

    double pi = 3.14159265358979;
    double e = 2.7182818284590; 

    printf("The value of pi is %.15lf\n", pi);
    printf("The value of e is %.15lf\n", e);

    char grade = 'A';
    char symbol ='!';
    char currency ='$';


    printf("You grade is %c\n", grade);
    printf("You favorite symbol is %c\n", symbol);
    printf("The currency is %c\n ", currency);

    char name[] = "Raquel Carvalho";
    char food[] = "hamburguer";
    char email[] = "raquel.augusto2006@gmail.com";
    
    printf("Hello %s\n", name);
    printf("Your favorite food is %s\n", food);
    printf("Your email adress is %s\n", email);

    bool isOnline = false;
    bool isStudent = true;
    bool forSale = false;

    if(isOnline){
        printf("You are online\n");
    }
    else{
        printf("You are offline\n");
    }
    
    if(isStudent){
        printf("You are a student\n");
    }
    else{
        printf("You're not a student\n");
    }
    
    if(forSale){
        printf("That item is for sale\n");
    }
    else{
        printf("That item is not for sale\n");
    }
    return 0; 
}