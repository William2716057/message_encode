#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>

int main(void)
{
    char input[256];

    printf("Enter text: ");
    fgets(input, sizeof(input), stdin);

    // Remove newline
    input[strcspn(input, "\n")] = '\0';

    int length = strlen(input);

    // Generate random key
    int key[length];

    srand(time(NULL));

    //random key create
    for (int i = 0; i < length; i++)
    {
        key[i] = (rand() % 9) + 1;
    }

    // Encode each character
    printf("\nKey: ");

    for (int i = 0; i < length; i++)
    {
        printf("%d ", key[i]);
    }

    printf("\nEncoded: ");

    for (int i = 0; i < length; i++)
    {
        int ascii_value = (unsigned char)input[i];

        int encoded = ascii_value * key[i];

        printf("%d ", encoded);
    }

    printf("\n");

    return 0;
}
