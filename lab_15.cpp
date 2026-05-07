#include <iostream>
#include <ctime>

using namespace std;

int main() {
    int a[10];
    srand(time(0));

    cout << "Created array:\n";
    for (int i = 0; i < 10; i++) {
        a[i] = rand() % 100 - 50;
        cout << a[i] << " ";
    }
    cout << "\n\n";

    int left = 0;
    int right = 9;

    while (left < right) {
        while (left < right && a[left] < 0) {
            left++;
        }
        while (left < right && a[right] >= 0) {
            right--;
        }
        if (left < right) {
            int temp = a[left];
            a[left] = a[right];
            a[right] = temp;
        }
    }

    cout << "Transformed array (negatives first):\n";
    for (int i = 0; i < 10; i++) {
        cout << a[i] << " ";
    }
    cout << "\n\n";

    for (int i = 0; i < 9; i++) {
        for (int j = 0; j < 9 - i; j++) {
            if (a[j] > a[j + 1]) {
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }

    cout << "Sorted array (ascending):\n";
    for (int i = 0; i < 10; i++) {
        cout << a[i] << " ";
    }
    cout << "\n";

    return 0;
}