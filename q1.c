#include <stdio.h>

int length(char *p)
{
    int c = 0;
    while (*p++)
        c++;
    return c;
}

int main()
{
    char str[100], *p;

    printf("Enter string: ");
    scanf(" %[^\n]", str);

    p = str;   

    printf("Length = %d", length(p));

    return 0;
}