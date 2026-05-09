#include <stdio.h>
#include <stdlib.h>

int main()
{
    char *text;

    // Allocate memory for 100 characters
    text=(char *)calloc(100,sizeof(char));

    printf("Enter a sentence:\n");
    gets(text);

    printf("You entered:%s",text);

    free(text);

    return 0;
}

