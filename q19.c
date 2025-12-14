#include <stdio.h>

int main() {
    char str[200];
    int i, count = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    for (i = 0; str[i] != '\0'; i++) {
        if ((str[i] != ' ' && i == 0) || 
            (str[i] != ' ' && str[i - 1] == ' ')) {
            count++;
        }
    }

    printf("Number of words = %d\n", count);

    return 0;
}
