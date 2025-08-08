#include <bits/stdc++.h>
using namespace std;

class Node
{
public:
    int val;
    Node *left;
    Node *right;

    Node(int val)
    {
        this->val = val;
        this->left = NULL;
        this->right = NULL;
    }
};

void level_order(Node *root)
{
    if (root == NULL)
    {
        cout << "NO TREE" << endl;
    }

    queue<Node *> q;
    q.push(root);

    while (!q.empty())
    {
        // Step-1
        Node *f = q.front();
        q.pop();

        // step-2
        cout << f->val << " ";

        // step-3
        if (f->left != NULL)
        {
            q.push(f->left);
        }
        if (f->right != NULL)
        {
            q.push(f->right);
        }
    }
}

Node *convert(int a[], int l, int r)
{
    if (l > r)
        return NULL;

    int mid = (l + r) / 2;
    Node *root = new Node(a[mid]);
    Node *leftroot = convert(a, l, mid - 1);
    Node *rightroot = convert(a, mid + 1, r);

    root->left = leftroot;
    root->right = rightroot;
}

int main()
{

    int n;
    cin >> n;
    int a[n];

    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    Node *root = convert(a, 0, n - 1);
    level_order(root);

    return 0;
}