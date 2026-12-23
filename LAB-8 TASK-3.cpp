#include <iostream>
using namespace std;

class CircularQueue
{
    int arr[6];
    int f, r, size;

public:
    CircularQueue()
    {
        size = 6;
        f = -1;
        r = -1;
    }

    int count() const
    {
        if (f == -1)
            return 0;

        return (r - f + size) % size + 1;
    }
};

int main()
{
    CircularQueue q;

    cout << "Count function is ready." << endl;

    return 0;
}
