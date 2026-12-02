#include <iostream>
#include <fstream>
using namespace std;
int CountABC(const char* filename)
{
    ifstream f(filename);

    if (!f)
        return -1;

    int count = 0;
    char a = 0, b = 0, c;

    while (f.get(c))
    {
        if (a == 'a' && b == 'b' && c == 'c')
            count++;

        a = b;
        b = c;
    }

    f.close();

    return count;
}
int main()
{
    char filename[100];

    cout << "Enter file name: ";
    cin >> filename;

    int count = CountABC(filename);

    if (count == -1)
        cout << "File opening error!" << endl;
    else
        cout << "Number of abc: " << count << endl;

    return 0;
}