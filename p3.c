#include <stdio.h>

int main() {
    int n;

    for (n = 1; n <= 10; n++) {
        printf("%d^2", n);
        if (n < 10) {
            printf(" + ");
        }
    }

    return 0;
}

