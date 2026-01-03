#include <stdio.h>
#include <string.h>

int main() {
    char str1[20] = "Hello";
    char str2[20] = "World";
    char str3[20];

    printf("Length of str1 = %d\n", strlen(str1));

    strcpy(str3, str1);
    printf("Copy of str1 = %s\n", str3);

    strcat(str1, str2);
    printf("After joining = %s\n", str1);

    if (strcmp(str1, str2) == 0)
        printf("Strings are equal\n");
    else
        printf("Strings are not equal\n");

    return 0;
}