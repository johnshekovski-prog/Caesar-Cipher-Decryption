#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAXN 1024

char* caesar_decrypt(const char* cipher, int key)
{
    int length = strlen(cipher);
    char* str = malloc(length + 1);

    if (str == NULL) {
        printf("Memory allocation failed!\n");
        exit(EXIT_FAILURE);
    }

    for (int i = 0; cipher[i] != '\0'; i++)
    {
        char ch = cipher[i];

        if (ch >= 'A' && ch <= 'Z') {
            str[i] = ((ch - 'A' - key + 26) % 26) + 'A';
        }
        else if (ch >= 'a' && ch <= 'z') {
            str[i] = ((ch - 'a' - key + 26) % 26) + 'a';
        }
        else {
            str[i] = ch;
        }
    }

    str[length] = '\0';
    return str;
}

int main()
{
    char cipher[MAXN];

    printf("Enter encrypted text: ");
    scanf("%1023s", cipher);

    for (int key = 0; key < 26; key++)
    {
        char* decoded = caesar_decrypt(cipher, key);
        printf("Key %2d -> %s\n", key, decoded);
        free(decoded);
    }

    return EXIT_SUCCESS;
}