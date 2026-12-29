#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>
#include <map>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int data) {
        this->data = data;
        left = right = NULL;
    }
};

int idx = -1;

Node* buildTree(vector<int>& nodes) {
    idx++;

    if (nodes[idx] == -1) {
        return NULL;
    }

    Node* currNode = new Node(nodes[idx]);

    currNode->left = buildTree(nodes);
    currNode->right = buildTree(nodes);

    return currNode;
}

/*
int main() {

    // Preorder representation of the binary tree
    // -1 represents a NULL node
    vector<int> nodes = {
        1, 2, 4, -1, -1, 5, -1, -1,
        3, -1, 6, -1, -1
    };

    // Build the binary tree and store its root
    Node* root = buildTree(nodes);

    // Print the root node's value
    cout << "Root = " << root->data << endl;

    return 0; // Program ends successfully
}
    */

 /* // inorder , postorder , preoder

class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int data) {
        this->data = data;
        left = right = NULL;
    }
};

int idx = -1;

Node* buildTree(vector<int> &nodes) {

    idx++;

    if (nodes[idx] == -1) {
        return NULL;
    }

    Node* currNode = new Node(nodes[idx]);

    currNode->left = buildTree(nodes);
    currNode->right = buildTree(nodes);

    return currNode;
}


// Preorder: Root -> Left -> Right
void preorder(Node* root) {

    if (root == NULL) {
        return;
    }

    cout << root->data << " ";

    preorder(root->left);

    preorder(root->right);
}


// Inorder: Left -> Root -> Right
void inorder(Node* root) {

    if (root == NULL) {
        return;
    }

    inorder(root->left);

    cout << root->data << " ";

    inorder(root->right);
}


// Postorder: Left -> Right -> Root
void postorder(Node* root) {

    if (root == NULL) {
        return;
    }

    postorder(root->left);

    postorder(root->right);

    cout << root->data << " ";
}


int main() {

    vector<int> nodes = {
        1, 2, 4, -1, -1, 5, -1, -1,
        3, -1, 6, -1, -1
    };

    Node* root = buildTree(nodes);

    cout << "Preorder: ";
    preorder(root);
    cout << endl;

    cout << "Inorder: ";
    inorder(root);
    cout << endl;

    cout << "Postorder: ";
    postorder(root);
    cout << endl;

    return 0;
}
    */

 /*  // single line -> tree traversal (level order traversal)

class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int data) {
        this->data = data;
        left = right = NULL;
    }
};

int idx = -1;


// Build Binary Tree
Node* buildTree(vector<int> &nodes) {

    idx++;

    // If value is -1, node is NULL
    if (nodes[idx] == -1) {
        return NULL;
    }

    // Create new node
    Node* currNode = new Node(nodes[idx]);

    // Create left subtree
    currNode->left = buildTree(nodes);

    // Create right subtree
    currNode->right = buildTree(nodes);

    return currNode;
}


// Level Order Traversal
// Uses Queue (BFS)
void levelorder(Node* root) {

    // If tree is empty
    if (root == NULL) {
        return;
    }

    // Create queue to store nodes
    queue<Node*> q;

    // Push root node into queue
    q.push(root);


    while (!q.empty()) {

        // Store front node
        Node* curr = q.front();

        // Remove front node from queue
        q.pop();


        // Print current node data
        cout << curr->data << " ";


        // If left child exists, add it to queue
        if (curr->left != NULL) {
            q.push(curr->left);
        }


        // If right child exists, add it to queue
        if (curr->right != NULL) {
            q.push(curr->right);
        }
    }

    cout << endl;
}


int main() {

    vector<int> nodes = {
        1, 2, 4, -1, -1, 5, -1, -1,
        3, -1, 6, -1, -1
    };


    // Build tree
    Node* root = buildTree(nodes);


    // Level order traversal
    levelorder(root);


    return 0;
}
    */

 /*  // multi line -> tree traversal (level order traversal)

// Level Order Traversal
// Order: Level by Level using Queue

class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int data) {
        this->data = data;
        left = right = NULL;
    }
};

int idx = -1;


// Build Tree
Node* buildTree(vector<int> &nodes) {

    idx++;

    if (nodes[idx] == -1) {
        return NULL;
    }

    Node* currNode = new Node(nodes[idx]);

    currNode->left = buildTree(nodes);
    currNode->right = buildTree(nodes);

    return currNode;
}


// Level Order Traversal (Multi-line)
void levelorder(Node* root) {

    if (root == NULL) {
        return;
    }


    queue<Node*> q;

    q.push(root);


    while (!q.empty()) {


        int levelSize = q.size();


        while (levelSize--) {


            Node* curr = q.front();

            q.pop();


            cout << curr->data << " ";


            if (curr->left != NULL) {
                q.push(curr->left);
            }


            if (curr->right != NULL) {
                q.push(curr->right);
            }
        }


        cout << endl;
    }
}


int main() {

    vector<int> nodes = {
        1, 2, 4, -1, -1, 5, -1, -1,
        3, -1, 6, -1, -1
    };


    Node* root = buildTree(nodes);


    levelorder(root);


    return 0;
}
    */

/*  // height of a tree

class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = NULL;
        right = NULL;
    }
};

int idx = -1;

Node* buildTree(vector<int> nodes) {
    idx++;

    if (nodes[idx] == -1) {
        return NULL;
    }

    Node* newNode = new Node(nodes[idx]);

    newNode->left = buildTree(nodes);
    newNode->right = buildTree(nodes);

    return newNode;
}

int height(Node* root) {
    if (root == NULL) {
        return 0;
    }

    int leftHt = height(root->left);
    int rightHt = height(root->right);

    int currHt;

    if (leftHt > rightHt) {
        currHt = leftHt + 1;
    }
    else {
        currHt = rightHt + 1;
    }

    return currHt;
}

int main() {

    vector<int> nodes = {1, 2, 4, -1, -1, 5, -1, -1, 3, -1, 6, -1, -1};

    Node* root = buildTree(nodes);

    cout << "Height : " << height(root) << endl;

    return 0;
}
    */

 /*  // count of nodes 

class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = NULL;
        right = NULL;
    }
};

int idx = -1;

Node* buildTree(vector<int> nodes) {
    idx++;

    if (nodes[idx] == -1) {
        return NULL;
    }

    Node* newNode = new Node(nodes[idx]);

    newNode->left = buildTree(nodes);
    newNode->right = buildTree(nodes);

    return newNode;
}

int count(Node* root) {

    if (root == NULL) {
        return 0;
    }

    int leftCount = count(root->left);
    int rightCount = count(root->right);

    return leftCount + rightCount + 1;
}

int main() {

    vector<int> nodes = {1, 2, 4, -1, -1, 5, -1, -1, 3, -1, 6, -1, -1};

    Node* root = buildTree(nodes);

    cout << "Count : " << count(root) << endl;

    return 0;
}
*/

 /*   // sum of nodes

class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = NULL;
        right = NULL;
    }
};

int idx = -1;

Node* buildTree(vector<int> nodes) {

    idx++;

    if (nodes[idx] == -1) {
        return NULL;
    }

    Node* newNode = new Node(nodes[idx]);

    newNode->left = buildTree(nodes);
    newNode->right = buildTree(nodes);

    return newNode;
}

int sum(Node* root) {

    if (root == NULL) {
        return 0;
    }

    int leftSum = sum(root->left);
    int rightSum = sum(root->right);

    int currSum = leftSum + rightSum + root->data;

    return currSum;
}

int main() {

    vector<int> nodes = {1, 2, 4, -1, -1, 5, -1, -1, 3, -1, 6, -1, -1};

    Node* root = buildTree(nodes);

    cout << "Sum of nodes : " << sum(root) << endl;

    return 0;
}
    */

 /*   // diameter of a tree 

int height(Node* root) {
    if (root == NULL) return 0;
    return max(height(root->left), height(root->right)) + 1;
}

int diam(Node* root) {
    if (root == NULL) {   // comparison, not assignment
        return 0;
    }

    int currdiam = height(root->left) + height(root->right) + 1;
    int leftdiam = diam(root->left);
    int rightdiam = diam(root->right);

    return max(currdiam, max(leftdiam, rightdiam));
}

int main() {
    vector<int> nodes = {1, 2, 4, -1, -1, 5, -1, -1, 3, -1, 6, -1, -1};

    Node* root = buildTree(nodes);
    cout << "diam = " << diam(root) << endl;
}
    */

/*  // sub tree of anoher tree


bool isIdentical(Node* root1, Node* root2) {

    if (root1 == NULL && root2 == NULL) {
        return true;
    }
    else if (root1 == NULL || root2 == NULL) {
        return false;
    }

    if (root1->data != root2->data) {
        return false;
    }

    return isIdentical(root1->left, root2->left) &&
           isIdentical(root1->right, root2->right);
}

bool isSubtree(Node* root, Node* subRoot) {

    if (root == NULL && subRoot == NULL) {
        return true;
    }
    else if (root == NULL || subRoot == NULL) {
        return false;
    }

    if (root->data == subRoot->data) {

        if (isIdentical(root, subRoot)) {
            return true;
        }
    }

    bool isLeftSubtree = isSubtree(root->left, subRoot);

    if (isLeftSubtree) {
        return true;
    }

    bool isRightSubtree = isSubtree(root->right, subRoot);

    return isRightSubtree;
}

int main() {

    vector<int> nodes = {1, 2, 4, -1, -1, 5, -1, -1, 3, -1, 6, -1, -1};

    Node* root = buildTree(nodes);

    Node* subRoot = new Node(2);
    subRoot->left = new Node(4);
    subRoot->right = new Node(5);

    cout << isSubtree(root, subRoot) << endl;

    return 0;
}

*/

/* // top view of a tree

void topView(Node* root) {

    if (root == NULL) {
        return;
    }

    queue<pair<Node*, int>> Q;
    map<int, int> m;

    // Push root with horizontal distance 0
    Q.push(make_pair(root, 0));

    while (!Q.empty()) {

        pair<Node*, int> curr = Q.front();
        Q.pop();

        Node* currNode = curr.first;
        int currHD = curr.second;

        // Add only the first node at each HD
        if (m.count(currHD) == 0) {
            m[currHD] = currNode->data;
        }

        // Process left child
        if (currNode->left != NULL) {
            pair<Node*, int> left =
                make_pair(currNode->left, currHD - 1);

            Q.push(left);
        }

        // Process right child
        if (currNode->right != NULL) {
            pair<Node*, int> right =
                make_pair(currNode->right, currHD + 1);

            Q.push(right);
        }
    }

    // Print top view from left to right
    for (auto it : m) {
        cout << it.second << " ";
    }

    cout << endl;
}

int main (){

    vector<int>Nodes = {1, 2, 4, -1, -1, 5, -1, -1, 3, -1, 6, -1, -1};
    Node* root = buildTree(Nodes);

    topView(root);
    
    return 0;
}

*/

/* // kth level of tree

void kthhelper(Node* root , int k , int currentlevel){

    if (root == NULL)
    {
      return;
    }
    
    if (currentlevel == k)
    {
        cout<<root->data<<" ";
        return ;
    }
    
    kthhelper(root ->left , k , currentlevel+1);  // left
    kthhelper(root ->right , k , currentlevel+1); // right
}

void kthvalue(Node* root , int k){

    kthhelper(root , k , 1);
    cout<<endl;

}

int main(){

    vector<int>Nodes = {1, 2, 4, -1, -1, 5, -1, -1, 3, -1, 6, -1, -1};
    Node* root = buildTree(Nodes);

    kthvalue(root,3);
    return 0;
}

*/

/* // lca  O(n)

// Build Binary Tree
Node* buildTree(vector<int>& nodes, int& idx) {

    idx++;

    if (nodes[idx] == -1) {
        return NULL;
    }

    Node* root = new Node(nodes[idx]);

    root->left = buildTree(nodes, idx);
    root->right = buildTree(nodes, idx);

    return root;
}

// Find Root to Node Path
bool rootToNodePath(Node* root, int n, vector<int>& path) {

    if (root == NULL) {
        return false;
    }

    path.push_back(root->data);

    if (root->data == n) {
        return true;
    }

    bool isLeft = rootToNodePath(root->left, n, path);
    bool isRight = rootToNodePath(root->right, n, path);

    if (isLeft || isRight) {
        return true;
    }

    path.pop_back();

    return false;
}

// Find Lowest Common Ancestor
int LCA(Node* root, int n1, int n2) {

    vector<int> path1;
    vector<int> path2;

    if (!rootToNodePath(root, n1, path1) ||
        !rootToNodePath(root, n2, path2)) {
        return -1;
    }

    int lca = -1;

    for (int i = 0, j = 0;
         i < path1.size() && j < path2.size();
         i++, j++) {

        if (path1[i] != path2[j]) {
            return lca;
        }

        lca = path1[i];
    }

    return lca;
}

int main() {

    vector<int> nodes = {
        1, 2, 4, -1, -1, 5, -1, -1,
        3, -1, 6, -1, -1
    };

    int idx = -1;

    Node* root = buildTree(nodes, idx);

    int n1 = 4, n2 = 5;

    cout << "LCA = " << LCA(root, n1, n2) << endl;

    return 0;
}

*/

 /* //    lca sc = O(1)sc 

 //  Build Binary Tree
Node* buildTree(vector<int>& nodes, int& idx) {
    idx++;

    if (nodes[idx] == -1) {
        return NULL;
    }

    Node* root = new Node(nodes[idx]);

    root->left = buildTree(nodes, idx);
    root->right = buildTree(nodes, idx);

    return root;
}

// LCA Approach 2
Node* LCA2(Node* root, int n1, int n2) {

    if (root == NULL) {
        return NULL;
    }

    if (root->data == n1 || root->data == n2) {
        return root;
    }

    Node* leftLCA = LCA2(root->left, n1, n2);
    Node* rightLCA = LCA2(root->right, n1, n2);

    if (leftLCA != NULL && rightLCA != NULL) {
        return root;
    }

    return leftLCA == NULL ? rightLCA : leftLCA;
}

int main() {

    vector<int> nodes = {
        1, 2, 4, -1, -1, 5, -1, -1,
        3, -1, 6, -1, -1
    };

    int idx = -1;
    Node* root = buildTree(nodes, idx);

    int n1 = 4, n2 = 6;

    cout << "LCA2 = "
         << LCA2(root, n1, n2)->data << endl;

    return 0;
}
 
*/

