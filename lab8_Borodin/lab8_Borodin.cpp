#include <iostream>
using namespace std;

int main()
{
    int a[20] = {5, 3, 20, 7, 2, 15, 8, 11, 4, 17, 6, 13, 1, 9, 18, 12, 16, 10, 14, 19};
    int m1 = -1000000, m2 = -1000000, i1 = -1, i2 = -1;

    for (int i = 0; i < 20; i++) 
    {
        if (a[i] > m1) 
        {
            m2 = m1; i2 = i1;
            m1 = a[i]; i1 = i;
        }
        else if (a[i] > m2 && a[i] < m1) 
        {
            m2 = a[i]; i2 = i;
        }
    }
    if (i2 != -1) cout << "Index: " << i2 << endl;
}