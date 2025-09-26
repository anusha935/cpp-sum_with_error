// C++: Calculate the sum of an array with intentional error
#include <iostream>
using namespace std;

int calculateSum(int arr[], int size) {
    int total = o;  // <-- intentional error ('o' undefined)
    for (int i = o; i < size; i++) {  // <-- intentional error ('o' undefined)
        total += arr[i];
    }
    return total;
}

int main() {
    int numbers[] = {1, 2, 3, 4, 5};
    int size = sizeof(numbers) / sizeof(numbers[o]); // <-- intentional error
    int result = calculateSum(numbers, size);
    cout << "Sum in C++: " << result << endl;
    return o;  // <-- intentional error
}
