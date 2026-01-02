#include <stdio.h>

int main() {
    int choice;       
    int num, power;    
    int i;
    long result;       

    printf("Menu Driven Calculator \n");
    printf("1. Square of a number\n");
    printf("2. Cube of a number\n");
    printf("3. Power of a number\n");

    printf("Enter your choice: ");
    scanf("%d", &choice);

    
    switch(choice) {

        case 1:
            
            printf("Enter a number: ");
            scanf("%d", &num);
            result = num * num;
            printf("Square = %ld\n", result);
            break;

        case 2:
            
            printf("Enter a number: ");
            scanf("%d", &num);
            result = num * num * num;
            printf("Cube = %ld\n", result);
            break;

        case 3:
            
            printf("Enter the number: ");
            scanf("%d", &num);
            printf("Enter the power: ");
            scanf("%d", &power);

            result = 1;
            for(i = 1; i <= power; i++) {
                result = result * num;
            }

            printf("Power result = %ld\n", result);
            break;

        default:
            printf("Invalid choice!");
    }

    return 0;
}