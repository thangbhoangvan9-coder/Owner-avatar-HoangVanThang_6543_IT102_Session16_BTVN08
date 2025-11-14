#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "hello world";
    

    if (str[0] >= 'a' && str[0] <= 'z') {
        str[0] = str[0] - 32;   
    }

    for (int i = 1; str[i] != '\0'; i++) {
        if (str[i-1] == ' ' && str[i] >= 'a' && str[i] <= 'z') {
            str[i] = str[i] - 32;  
        }
    }

    printf("%s", str);

    return 0;
}