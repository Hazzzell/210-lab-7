#include <iostream>
#include <string>
using namespace std;

const int SIZE = 5;

void reverseArray(string *arr, int size);
void displayArray(string *arr, int size);

int main() {
    cout << "DYNAMICALLY ALLOCATED MEMORY\n\n";
    string *name = nullptr; 
    name = new string[SIZE]; // "new" returns address of newly-created double
    *(name + 0) = "Janet ";
    *(name + 1) = "Jeff ";
    *(name + 2) = "Jin ";
    *(name + 3) = "Joe ";
    *(name + 4) = "Junio ";


    cout << "Original Array: " ;
    displayArray(name, SIZE);

    reverseArray(name, SIZE);

    cout << "Reversed Array: " ;
    displayArray(name, SIZE);

    delete[] name;
    return 0;
}

void reverseArray(string *arr, int size){
    for (int i = 0; i < size/2 ; i++){
        string temp = *(arr + i);
        *(arr + i) = *(arr + (size - 1 - i));
        *(arr + (size - 1 - i)) = temp;
    }
}

void displayArray(string *arr, int size){
    for (int i = 0; i < SIZE; i++){
        cout << *(arr + i) << " ";
    }
    cout << endl;
}
