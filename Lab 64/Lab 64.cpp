// Documentation Section

/*
File Name : Lab 64
Author : Hamza Alsayed Almradny
Version : V.1
Purpose : Data filtering program by writing a function with the signature vector<int> getPositives(const vector<int>& input).
Date : 15/8/2025
*/

#include <iostream>
#include <vector>

using namespace std;

vector<int> getPositives(const vector<int>& input) {
   
    vector<int> positiveNumbers;

   
    for (int num : input) {
       
        if (num > 0) {
           
            positiveNumbers.push_back(num);
        }
    }

    return positiveNumbers;
}

void printVector(const vector<int>& vec) {
    cout << "[ ";
    for (int num : vec) {
        cout << num << " ";
    }
    cout << "]" << endl;
}

int main() {
  
    vector<int> mixedNumbers = { 5, -2, 0, 10, -8, 3, 1, -1 };

    cout << "Original vector:" << endl;
    printVector(mixedNumbers);

   
    vector<int> positiveOnly = getPositives(mixedNumbers);

    cout << "\nResulting 'positives only' vector:" << endl;
    printVector(positiveOnly);

    
    cout << "\nOriginal vector after function call:" << endl;
    printVector(mixedNumbers);

    return 0;
}

