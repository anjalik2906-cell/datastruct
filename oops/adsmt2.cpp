#include <bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    Node *left, *right;
    Node(int x) {
        data = x;
        left = right = NULL;
    }
};

Node* insert(Node* r, int x) {
    if (!r) return new Node(x);
    if (x < r->data) r->left = insert(r->left, x);
    else r->right = insert(r->right, x);
    return r;
}

bool search(Node* r, int x) {
    if (!r) return false;
    if (r->data == x) return true;
    return x < r->data ? search(r->left, x) : search(r->right, x);
}

int main() {
    Node* root = NULL;
    int n, x, key;
    cin >> n;

    while (n--) {
        cin >> x;
        root = insert(root, x);
    }

    cin >> key;
    cout << (search(root, key) ? "Found" : "Not Found");
}

