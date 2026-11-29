#include <stdio.h>
#include <stdbool.h>

bool isPallindrome(int a) {
    int copy = a;
    int new = 0;

    while (copy > 0) {
        int digit = copy % 10;
        new = new * 10 + digit;
        copy = copy / 10;
    }
    
    return new == a;
}

int main() {
    
    int max = 0;

    for (int a = 999; a >= 100; a--) {
        if (a * 999 <= max) break;
        for (int b = 999; b >= a; b--) {
            if (b * a <= max) break;
            int prod = a * b;
            if (isPallindrome(prod)) max = prod;
            }
        }
    
    printf("%d", max);

    return 0;
}