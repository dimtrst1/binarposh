#include <iostream>
using namespace std;

int main()
{
    const int N = 10;
    int arr[N]{ 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };
    bool t = 0;
    bool t2 = 0;
    int num;
    int mid;
    int temp = N - 1;
    int temp2 = 0;
    int count = 0;
    int count2 = 0;
    cout << "Print your number: ";
    cin >> num;
    int i = 0;
    while (i < N)
    {
        if (arr[i] == num)
        {
            t = 1;
            break;
        }
        i++;
        count++;
    }

    while (i < N)
    {
        if (temp2 > temp)
        {
            break;
        }
        mid = (temp + temp2) / 2;
        count2++;

        if (arr[mid] == num)
        {
            t2 = 1;
            break;
        }

        if (arr[mid] < num)
        {
            temp2 = mid + 1;
        }
        
        else
        {
            temp = mid - 1;
        }
        i++;
    }

    cout << "\nLin search: " << t << " check: " << count << ' ';
    cout << "\nBin search: " << t2 << " check: " << count2 << ' ';

}


