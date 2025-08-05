#include <iostream>
#include <list>
using namespace std;

int main()
{
    list<int> l;
    l.push_back(1);
    l.push_back(2);
    l.push_back(3);
    l.push_back(4);
    l.push_back(5);
    l.push_back(6);
    l.push_back(7);
    l.push_back(8);
    l.push_back(9);
    l.push_back(10);
    for (int i : l)
    {
        cout << i << " ";
    }
    cout << endl;
    l.pop_back();
    for (int i : l)
    {
        cout << i << " ";
    }
    cout << endl;
    l.pop_front();
    for (int i : l)
    {
        cout << i << " ";
    }
    cout << endl;
    l.push_front(100);
    for (int i : l)
    {
        cout << i << " ";
    }
    cout << endl;
    l.remove(100);
    for (int i : l)
    {
        cout << i << " ";
    }
}
