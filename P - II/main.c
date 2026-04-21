#include <stdio.h>

int main() {

    int choose;
    float celsius,fahrenheit;

        printf("Temp Converter\n");
        printf("1. Celsius to Fahrenheit\n");
        printf("2. Fahrenheit to Celsius\n");
        printf("Choose the your choice(1 or 2): ");
        scanf("%d", &choose);


        if (choose == 1) {
            printf("Enter temp in Celsius: ");
            scanf("%f", &celsius);

            fahrenheit = (celsius * 9/5) + 32;
            printf("Temperature in Fahrenheit: %.2f\n", fahrenheit);
        }
        else if (choose == 2) {
            printf("Enter temp in Fahrenheit: ");
            scanf("%f", &celsius);

            celsius = (fahrenheit - 32) * 5/9;
            printf("Temperature in Celsius: %.2f\n", celsius); 
        }
        else {
            printf("Invalid choice!\n");
        }


    return 0;
}