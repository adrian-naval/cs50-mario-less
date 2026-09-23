#include <stdio.h>

int main(void)
{
    int number;
    printf("Height: ");

    scanf("%d", &number);
    
    if (number >= 0) {
        // Print hashes for positive numbers
        for (int i = 0; i < number; i++) {
            // Print spaces
            for (int k = 0; k < number - i - 1; k++) {
                printf(" ");
            }
            // Print hashes
            for (int j = 0; j <= i; j++) {
                printf("#");
            }
            printf("\n");
        }
    }
    else if (number < 0) {
        // Convert negative number to positive
        int positive_number = -number; 

        // Print hashes for negative numbers
        for (int i = 0; i < positive_number; i++) {
            // Print spaces
            for (int k = 0; k < positive_number - i - 1; k++) {
                printf(" ");
            }
            // Print hashes
            for (int j = 0; j <= i; j++) {
                printf("#");
            }
            printf("\n");
        }
    }
    else {
        // Return
        printf("Not accepted!\n");
    }

    return 0;
}