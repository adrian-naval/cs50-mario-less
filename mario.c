#include <stdio.h>

int main(void)
{
    int number;
    printf("Height: ");
    
    // scanf returns 1 if it successfully reads an integer
    if (scanf("%d", &number) == 1) {
        // Print hashes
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
    } else {
        // Return
        printf("That is not a valid integer.\n");
    }

    return 0;

}
