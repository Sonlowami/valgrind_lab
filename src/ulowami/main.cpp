#include <iostream>

class Tracker {
    public:
        int id;
        Tracker() { id = 0; }
};

class Node {
    public:
        int* val;
        Node() { val = new int(42); }
        ~Node() { delete val; }
};

int main() {
    // int size = 5;
    // int* arr = new int[size];

    // for (int i = 0; i <= size; i++) {
    //     arr[i] = i * 10;
    // }

    // delete[] arr;
    // return 0;

    // int* data = new int[10];
    
    // data = new int[5];
    
    // delete[] data;
    // return 0;

    // int** matrix = (int**)malloc(5 * sizeof(int*));
    
    // for (int i = 0; i < 5; i++) {
    //     matrix[i] = (int*)malloc(5 * sizeof(int));
    // }

    // free(matrix); 
    
    // return 0;
    // int size = 5;
    // int* arr = new int[size];

    // for (int i = 0; i <= size; i++) {
    //     arr[i] = i * 10; // Pay close attention to the loop condition
    // }

    // delete[] arr;
    // return 0;
    // Tracker* group = new Tracker[10];
    
    // delete group; // Is this enough for an array?
    // return 0;

    // char* msg = (char*)malloc(20);
    // sprintf(msg, "Secret Message");
    
    // free(msg);
    
    // printf("The message was: %s\n", msg);
    // return 0;

    // Node* my_node = new Node();
    
    // int* external_ptr = my_node->val;
    // delete external_ptr;
    
    // delete my_node;
    // return 0;

}