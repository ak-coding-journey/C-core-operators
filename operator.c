#include <stdio.h>

int main() {
    int a = 10, b = 3;

    // ==============================
    // 1. ARITHMETIC OPERATORS
    // ==============================
    printf("ARITHMETIC OPERATORS:\n");
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n\n", a % b);

    // ==============================
    // 2. RELATIONAL OPERATORS
    // ==============================
    printf("RELATIONAL OPERATORS:\n");
    printf("a == b = %d\n", a == b);
    printf("a != b = %d\n", a != b);
    printf("a > b  = %d\n", a > b);
    printf("a < b  = %d\n", a < b);
    printf("a >= b = %d\n", a >= b);
    printf("a <= b = %d\n\n", a <= b);

    // ==============================
    // 3. LOGICAL OPERATORS
    // ==============================
    printf("LOGICAL OPERATORS:\n");
    printf("a && b = %d\n", a && b);
    printf("a || b = %d\n", a || b);
    printf("!a     = %d\n\n", !a);

    // ==============================
    // 4. ASSIGNMENT OPERATORS
    // ==============================
    printf("ASSIGNMENT OPERATORS:\n");
    int x = 10;
    printf("Initial x = %d\n", x);

    x += 5;
    printf("x += 5, x = %d\n", x);

    x -= 3;
    printf("x -= 3, x = %d\n", x);

    x *= 2;
    printf("x *= 2, x = %d\n", x);

    x /= 4;
    printf("x /= 4, x = %d\n", x);

    x %= 3;
    printf("x %%= 3, x = %d\n", x);

    return 0;
}
