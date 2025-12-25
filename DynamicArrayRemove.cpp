#include <iostream>
#include <windows.h>
#include <string>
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
    void PrintDynamicArray(bool ending = false);
    void RemoveDynamicArrayHead();
    int GetLogicalSize()
    {
        return logicalSize;
    }
};


int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    DynamicArray arr1;
    arr1.PrintDynamicArray();
    
    std::string answear;
    bool goOn{};
    while (true)
    {
        cout << "Удалить первый элемент? ";
        cin >> answear;
        goOn = (answear == "ДА" || answear == "да" || answear == "Да") ? true : false;
        if (!goOn)
            break;
        if (!arr1.GetLogicalSize() && goOn)
        {
            cout << "Невозможно удалить первый элемент, так как массив пустой. До свидания!" << endl;
            break;
        }
        arr1.RemoveDynamicArrayHead();
        arr1.PrintDynamicArray();
    };

    if (arr1.GetLogicalSize())
        arr1.PrintDynamicArray(true);

    SetConsoleCP(866);
    SetConsoleOutputCP(866);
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

void DynamicArray::PrintDynamicArray(bool ending)
{
    if (ending)
        cout << "Спасибо! Ваш динамический массив: ";
    else
        cout << "Динамический массив: ";
    for (int i = 0; i < logicalSize; ++i)
        cout << arr[i] << ' ';
    for (int i = logicalSize; i < actualSize; ++i)
        cout << "_ ";
    cout << endl;
}

void DynamicArray::RemoveDynamicArrayHead()
{
    if ((logicalSize - 1) > (actualSize / 3))
    {
        logicalSize--;
        for (int i = 0; i < logicalSize; ++i)
            arr[i] = arr[i + 1];
    }
    else
    {
        actualSize /= 3;
        if (!actualSize)
            actualSize = 1;
        int* tempArr = new int[actualSize];
        logicalSize--;
        for (int i = 0; i < logicalSize; ++i)
            tempArr[i] = arr[i + 1];
        if (arr != nullptr)
            delete[] arr;
        arr = tempArr;
    }
}