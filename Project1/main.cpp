//Generate a sequence of random integers and store them in
//an array. Initialize the valarray <int> container with the contents of this array.
//Calculate the sum, minimum and maximum values, and arithmetic mean
//of integers using the valarray container.

#include <iostream>
#include <valarray>
#include <cstdlib>
#include <algorithm> 
#include <ctime>
#include <windows.h>

using namespace std;

int main() {
    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);

    int size;
    cout << "Enter the number of items: ";
    cin >> size;

    valarray<double> values(size);

    srand(time(0));

    for (int i = 0; i < size; ++i) {
        values[i] = rand() % 100;
    }

    cout << "Array of random numbers:" << endl;
    for (int i = 0; i < size; ++i) {
        cout << values[i] << " ";
    }
    cout << endl;


    int min_val = *min_element(begin(values), end(values));
    int max_val = *max_element(begin(values), end(values));

    double average = values.sum() / static_cast<double>(size);


    cout << "Minimum value: " << min_val << endl;
    cout << "Maximum value: " << max_val << endl;
    cout << "Arithmetic mean: " << average << endl;

    return 0;
}
