// ===============================================
// Pointers and Arrays 
// ===============================================
#include <iostream>
#include <string>
#include <iterator> 

using namespace std;

// -----------------------------------------------
//  print array using pointers
// -----------------------------------------------
template <typename T, size_t N>
void printArray(const T(&arr)[N]) {
    const T* beginPtr = begin(arr);
    const T* endPtr = end(arr);

    for (const T* p = beginPtr; p != endPtr; ++p) {
        cout << *p << " ";
    }
    cout << endl;
}

// -----------------------------------------------
// set array elements to zero
// -----------------------------------------------
template <typename T, size_t N>
void zeroArray(T(&arr)[N]) {
    for (T* p = begin(arr); p != end(arr); ++p) {
        *p = 0;
    }
}

// -----------------------------------------------
// compare two arrays for equality
// -----------------------------------------------
template <typename T, size_t N>
bool compareArrays(const T(&a)[N], const T(&b)[N]) {
    const T* pa = begin(a);
    const T* pb = begin(b);
    const T* ea = end(a);

    while (pa != ea) {
        if (*pa != *pb) return false;
        ++pa;
        ++pb;
    }
    return true;
}

// -----------------------------------------------
// Pointer arithmetic demo
// -----------------------------------------------
void pointerArithmeticDemo() {
    int arr[] = { 0,1,2,3,4,5,6,7,8,9 };

    int* p = arr;       // points to first element
    int* e = arr + 10;  // one past last element

    cout << "Pointer traversal: ";
    for (int* b = p; b != e; ++b) {
        cout << *b << " ";
    }
    cout << endl;
}

// -----------------------------------------------
// begin/end demonstration + search example
// -----------------------------------------------
void beginEndSearchDemo() {
    int arr[] = { 3, 5, -1, 7, -2, 9 };

    int* pbeg = begin(arr);
    int* pend = end(arr);

    // find first negative element
    while (pbeg != pend && *pbeg >= 0) {
        ++pbeg;
    }

    if (pbeg != pend) {
        cout << "First negative element: " << *pbeg << endl;
    }
    else {
        cout << "No negative elements found" << endl;
    }
}

// -----------------------------------------------
// Indexing vs pointers demo
// -----------------------------------------------
void indexingDemo() {
    int ia[] = { 0, 2, 4, 6, 8 };

    int* p = ia;

    cout << "ia[2] = " << ia[2] << endl;
    cout << "*(p + 2) = " << *(p + 2) << endl;

    cout << "p[1] = " << p[1] << endl;   // same as ia[1]
    cout << "p[-1] (unsafe conceptually) = " << p[1] << endl;
}

// -----------------------------------------------
// Main demonstration
// -----------------------------------------------
int main() {

    // Example 1: string array and pointer
    string nums[] = { "one", "two", "three" };
    string* p = &nums[0];
    string* p2 = nums; // same as &nums[0]

    cout << "String array via pointer: ";
    for (string* it = p2; it != nums + 3; ++it) {
        cout << *it << " ";
    }
    cout << endl;

    // Example 2: auto deduction (pointer, not array)
    int ia[] = { 0,1,2,3,4,5,6,7,8,9 };
    auto ia2 = ia; // deduced as int*
    ia2 = ia2 + 1; // ok

    cout << "ia2 points to: " << *ia2 << endl;

    // decltype preserves array type
    decltype(ia) ia3 = { 0,1,2,3,4,5,6,7,8,9 };
    ia3[4] = 100;

    cout << "ia3[4] = " << ia3[4] << endl;

    // pointer arithmetic demo
    pointerArithmeticDemo();

    // begin/end demo
    beginEndSearchDemo();

    // indexing demo
    indexingDemo();

    // Exercise 3.35: zero array
    int arr1[] = { 1,2,3,4,5 };
    zeroArray(arr1);
    cout << "Zeroed array: ";
    printArray(arr1);

    // Exercise 3.36: compare arrays
    int a[] = { 1,2,3 };
    int b[] = { 1,2,3 };
    int c[] = { 1,2,4 };

    cout << "a == b ? " << (compareArrays(a, b) ? "true" : "false") << endl;
    cout << "a == c ? " << (compareArrays(a, c) ? "true" : "false") << endl;

    return 0;
}