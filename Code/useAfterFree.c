#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    char *ptr = malloc(20 * sizeof(char));

    ptr[0] = 'A';

    free(ptr);

    printf("Character: %c\n", ptr[0]);  // Invalid read: use-after-free

    return 0;
}
