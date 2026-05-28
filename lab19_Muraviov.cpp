#include <iostream>
using namespace std;

template <class T>
T* ReplaceArray(T a[], T b[], int size)
{
    T* c = new T[size];
    int j = 0;

    for (int i = 0; i < size; i++)
    {
        c[i] = a[i];
    }

    for (int i = 0; i < size; i++)
    {
        if (a[i] % 2 == 0)
        {
            while (j < size && b[j] % 2 == 0)
            {
                j++;
            }

            if (j < size)
            {
                c[i] = b[j];
                j++;
            }
        }
    }

    return c;
}

template <class T>
void PrintArray(T a[], int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << a[i] << " ";
    }
    cout << endl;
}

int main()
{
    const int countInt = 6;
    int a[countInt] = { 2, 7, 4, 8, 5, 6 };
    int b[countInt] = { 10, 3, 12, 9, 14, 11 };

    int* c;

    cout << "First array:" << endl;
    PrintArray(a, countInt);

    cout << "Second array:" << endl;
    PrintArray(b, countInt);

    c = ReplaceArray(a, b, countInt);

    cout << "New array after replacement:" << endl;
    PrintArray(c, countInt);

    delete[] c;

    return 0;
}