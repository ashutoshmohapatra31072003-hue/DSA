#include <stdio.h>

int main() {
    int n = 15; // Number of terms
    long long first = 0, second = 1, next;

    printf("Fibonacci Series (First %d numbers):\n", n);

    for (int i = 0; i < n; i++) {
        if (i <= 1) {
            next = i;
        } else {
            next = first + second;
            first = second;
            second = next;
        }
        printf("%lld ", next);
    }

    printf("\n");
    return 0;
}
