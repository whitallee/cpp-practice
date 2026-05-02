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

int binarySearch(int target, int size, int array[]) {
  int first = 0, middle, last = (size - 1);
  bool found = false;
  int position = -1;
  while (!found && first <= last) {
    middle = (first + last) / 2;
    if (array[middle] == target) {
      found = true;
      position = middle;
    } else if (target < array[middle]) {
      last = middle - 1;
    } else if (target > array[middle]) {
      first = middle + 1;
    }
  }
  return position;
}

int main() {
  int SIZE = 10;
  int numbers[SIZE] = {5, 45, 2, 36, 30, 20, 16, 1, 14, 8};
  int TARGET = 30;

  for (int num : numbers)
    cout << num << " ";
  cout << endl;

  selectSort(numbers, SIZE);

  for (int num : numbers)
    cout << num << " ";
  cout << endl;

  int position = binarySearch(TARGET, SIZE, numbers);
  if (position == -1) {
    cout << TARGET << " not found in the array.";
  } else {
    cout << "Target value of " << TARGET << " found in position " << (binarySearch(TARGET, SIZE, numbers) + 1);
  }

  return 0;
}
