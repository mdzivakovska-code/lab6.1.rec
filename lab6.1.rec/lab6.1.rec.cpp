#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>

using namespace std;

void fill(int* arr, int size, int index);
void print(int* arr, int size, int index);
void process(int* arr, int& count, int& sum, int size, int index);

int main()
{
    srand(time(NULL));
    const int size = 23;
    int arr[size] = { 0 };
    int count = 0;
    int sum = 0;

    fill(arr, size, 0);

    cout << "basic array:" << endl;
    print(arr, size, 0);

    process(arr, count, sum, size, 0);
    cout << endl;
    cout << "count of elements = " << count << endl;
    cout << "sum of elements = " << sum << endl;
    cout << endl;
    cout << "modified array:" << endl;
    print(arr, size, 0);
}

void fill(int* arr, int size, int index)
{
    if (index < size)
    {
        arr[index] = -19 + rand() % (25 + 19 + 1); 
        fill(arr, size, index + 1);
    }
}

void print(int* arr, int size, int index)
{
    if (index < size)
    {
        cout << setw(5) << arr[index];
        print(arr, size, index + 1);
    }
    else
    {
        cout << endl;
    }
}

void process(int* arr, int& count, int& sum, int size, int index)
{
    if (index < size)
    {
        if (arr[index] > 0 && arr[index] % 4 != 0)
        {
            count++;
            sum += arr[index];
            arr[index] = 0;
        }

        process(arr, count, sum, size, index + 1);
    }
}
