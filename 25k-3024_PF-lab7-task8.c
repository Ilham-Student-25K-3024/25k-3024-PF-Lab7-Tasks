#include <stdio.h>

int main() {
    char str[100];
    printf("Enter characters (alphabets will not be stored): ");
    scanf("%[^A-Za-z]",str);

    printf("Non-alphabetic characters: %s\n", str);
    return 0;
}

