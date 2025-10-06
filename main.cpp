#include <iostream>
#include <vector>
using namespace std;


int main() {
    vector<int> arr = {11, 22, 5, 10, 100, 200, 150};
    int max_value = arr[0];

    for(int i = 1; i < arr.size(); i++) {
        if(arr[i] > max_value) {
            max_value = arr[i];
        }   

    };

    cout << "Maximum value in the array is: " << max_value << endl;

    return 0;

}