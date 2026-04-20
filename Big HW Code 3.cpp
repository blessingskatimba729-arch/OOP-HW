#include <iostream>
#include <cstring>
using namespace std;

int main() {
    const char* words[] = {"alpha", "bravo", "charlie", "delta", "echo"};
    int size = 5;

    // dynamically allocated array of strings
    char** list = new char*[size];

    // store each word in its own dynamically allocated memory
    for (int i = 0; i < size; i++) {
        list[i] = new char[strlen(words[i]) + 1];
        strcpy(list[i], words[i]);
    }

    // 1. Print Initial Dictionary
    cout << "[Initial Dictionary]" << endl;
    for (int i = 0; i < size; i++) {
        cout << "[" << i << "] " << list[i] << endl;
    }

    // 2. Search for a word
    const char* searchWord = "delta";
    int foundIndex = -1;

    for (int i = 0; i < size; i++) {
        if (strcmp(list[i], searchWord) == 0) {
            foundIndex = i;
            break;
        }
    }

    cout << "\n[Search Result]" << endl;
    if (foundIndex != -1) {
        cout << searchWord << " found at index " << foundIndex << endl;
    }

    // 3. Modify index 1 from bravo to blueberry
    delete[] list[1];
    list[1] = new char[strlen("blueberry") + 1];
    strcpy(list[1], "blueberry");

    cout << "\n[After Update]" << endl;
    for (int i = 0; i < size; i++) {
        cout << "[" << i << "] " << list[i] << endl;
    }

    // 4. Delete "charlie"
    int deleteIndex = -1;

    for (int i = 0; i < size; i++) {
        if (strcmp(list[i], "charlie") == 0) {
            deleteIndex = i;
            break;
        }
    }

    if (deleteIndex != -1) {
        delete[] list[deleteIndex];

        for (int i = deleteIndex; i < size - 1; i++) {
            list[i] = list[i + 1];
        }

        size--;
    }

    cout << "\n[After Delete]" << endl;
    for (int i = 0; i < size; i++) {
        cout << "[" << i << "] " << list[i] << endl;
    }

    // cleanup memory
    for (int i = 0; i < size; i++) {
        delete[] list[i];
    }
    delete[] list;

    return 0;
}
