#include <iostream>
using namespace std;

void swap(int &a, int&b) {
  int temp = a;
  a = b;
  b = temp;
}

void selectSort(int array[], int size) {
  int minIndex, minValue;
  for (int start = 0; start < (size - 1); start++) {
    minIndex = start;
    minValue = array[start];
    for (int index = (start + 1); index < size; index ++) {
      if (array[index] < minValue) {
        minIndex = index;
        minValue = array[index];
      }
    }
    swap(array[start], array[minIndex]);
  }
}

int main() {
  int SIZE = 10;
  int numbers[SIZE] = {5, 45, 2, 36, 30, 20, 16, 1, 14, 8};

  for (int num : numbers)
    cout << num << " ";
  cout << endl;

  selectSort(numbers, SIZE);

  for (int num : numbers)
    cout << num << " ";
  cout << endl;

  return 0;
}
