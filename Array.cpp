#include <iostream>
using namespace std;
class Array {
private:
    int arr[100];
    int size;
public:
    Array() {
        size = 0;
    }
    void insert(int value) {
        arr[size++] = value;
    }
    void removeAt(int index) {
        if (index < 0 || index >= size) return;
        for (int i = index; i < size - 1; i++)
            arr[i] = arr[i + 1];
        size--;
    }
    void display() {
        for (int i = 0; i < size; i++)
            cout << arr[i] << " ";
        cout << endl;
    }
};
int main() {
    Array a;
    a.insert(10);
    a.insert(20);
    a.insert(30);
    a.display();
    a.removeAt(1);
    a.display();
}
