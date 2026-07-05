class DynamicArray {
private:
    int* arr;
    int size;
    int cap;

public:

    DynamicArray(int capacity) {
        arr = new int[capacity];
        size = 0;
        cap = capacity;
    }

    int get(int i) {
        return arr[i];
    }

    void set(int i, int n) {
        arr[i] = n;
    }

    void pushback(int n) {
        if (size == cap)
        {
            resize();
        }
        arr[size] = n;
        size++;
    }

    int popback() {
        size--;
        return arr[size];
    }

    void resize() {
        int* arr2 = new int[cap * 2]; 
        for (int i = 0; i < size; i++)
            arr2[i] = arr[i];
        delete[] arr;
        arr = arr2;
        cap = cap*2;
    }

    int getSize() {
        return size;
    }

    int getCapacity() {
        return cap;
    }
};
