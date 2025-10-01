#include <stdio.h>
#include <limits.h>
#include <string.h>

// Example function under test: reverse a string
void reverseString(char *str) {
    int n = strlen(str);
    for (int i = 0; i < n/2; i++) {
        char temp = str[i];
        str[i] = str[n - i - 1];
        str[n - i - 1] = temp;
    }
}

// Test cases for reverseString()
void testReverseString() {
    char str1[] = "";  // Edge case: empty string
    reverseString(str1);
    printf("Empty string -> '%s'\n", str1);

    char str2[] = "a";  // Edge case: single character
    reverseString(str2);
    printf("Single char -> '%s'\n", str2);

    char str3[] = "ab"; // Edge case: even length
    reverseString(str3);
    printf("Two chars -> '%s'\n", str3);

    char str4[] = "abc"; // Edge case: odd length
    reverseString(str4);
    printf("Odd length -> '%s'\n", str4);

    char str5[] = "racecar"; // Palindrome
    reverseString(str5);
    printf("Palindrome -> '%s'\n", str5);
}

// Example function under test: add two numbers
int add(int a, int b) {
    return a + b;
}

// Test cases for add()
void testAdd() {
    printf("Add(0, 0) = %d\n", add(0, 0));                     // edge: zero
    printf("Add(INT_MAX, 0) = %d\n", add(INT_MAX, 0));         // edge: max int
    printf("Add(INT_MIN, 0) = %d\n", add(INT_MIN, 0));         // edge: min int
    printf("Add(INT_MAX, 1) = %d (overflow!)\n", add(INT_MAX, 1)); // edge: overflow
    printf("Add(-1, 1) = %d\n", add(-1, 1));                   // edge: cancel out
}

int main() {
    printf("Testing reverseString()...\n");
    testReverseString();

    printf("\nTesting add()...\n");
    testAdd();

    return 0;
}
