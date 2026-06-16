#include <stdio.h>  // Like 'import java.io.*;' - gives standard input/output
#include <string.h> // Gives string manipulation functions

// 1. No Classes: C is procedural. We use 'structs' to group data, 
// similar to a basic Java class that only has fields and no methods.
struct Person {
    char name[50]; // C doesn't have a String object; it uses arrays of characters.
    int age;
};

// 2. Global Functions: Methods don't belong to objects. 
// Note the '*' - this is a pointer. We are passing the memory address of the Person 
// so we can modify the original data (similar to how Java passes objects by reference).
void celebrateBirthday(struct Person *p) {
    p->age += 1; // We use '->' to access struct fields when using a pointer
    printf("Happy Birthday %s! You are now %d.\n", p->name, p->age);
}

// 3. The Entry Point: There is no 'public static void main(String[] args)'. 
// It's just a standalone function returning an integer (0 means success).
int main() {
    
    // Primitive types are largely the same
    int currentYear = 2026;
    
    // 4. Object Creation: We don't use 'new' or a constructor here.
    // This allocates memory directly on the stack.
    struct Person alice;
    alice.age = 29;
    
    // We cannot do `alice.name = "Alice"` in C. We must copy the characters into the array.
    strcpy(alice.name, "Alice"); 

    // 5. Printing: Instead of System.out.println("Year: " + year), 
    // we use printf with format specifiers (%d for int, %s for string).
    printf("Year: %d\n", currentYear);
    printf("Hello, %s. You are %d years old.\n", alice.name, alice.age);

    // 6. Memory Addresses: We use '&' to pass the actual memory address 
    // of 'alice' to the function, rather than a copy of her data.
    celebrateBirthday(&alice);

    return 0; // Let the operating system know the program exited successfully
}