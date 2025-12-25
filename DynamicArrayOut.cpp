#include <iostream>
using std::cout;
using std::cin;
using std::endl;

class DynamicArray
{
private:
    int* arr{ nullptr };
    int logicalSize{}, actualSize{};
private:
    void CreateDynamicArray();
public:
    DynamicArray()
    {
        CreateDynamicArray();
    }
    ~DynamicArray()
    {
        if (arr != nullptr)
            delete[] arr;
    }
    void PrintDynamicArray();
};


int main()
{
    setlocale(LC_ALL, "RU");

    DynamicArray arr1;
    arr1.PrintDynamicArray();

    return EXIT_SUCCESS;
}

void DynamicArray::CreateDynamicArray()
{
    do {
        cout << "Введите фактический размер массива: ";
        cin >> actualSize;
        if (actualSize <= 0)
            cout << "Ошибка! Фактический размер должен быть больше 0!" << endl;
    } while (actualSize <= 0);

    do {
        cout << "Введите логический размер массива: ";
        cin >> logicalSize;
        if (logicalSize > actualSize)
            cout << "Ошибка! Логический размер не может превышать фактический!" << endl;
    } while (logicalSize > actualSize);

    arr = new int[actualSize];

    for (int i = 0; i < logicalSize; ++i)
    {
        cout << "Введите arr[" << i << "]: ";
        cin >> arr[i];
    }
}

void DynamicArray::PrintDynamicArray()
{
        cout << "Динамический массив: ";
    for (int i = 0; i < logicalSize; ++i)
        cout << arr[i] << ' ';
    for (int i = logicalSize; i < actualSize; ++i)
        cout << "_ ";
    cout << endl;
}
