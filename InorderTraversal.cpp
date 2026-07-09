class Solution {
  public:
    void inorder(Node* root, vector<int> &ans) {
        if (root == NULL)
            return;

        inorder(root->left, ans);   // Visit left subtree
        ans.push_back(root->data);  // Visit root
        inorder(root->right, ans);  // Visit right subtree
    }

    vector<int> inOrder(Node* root) {
        vector<int> ans;
        inorder(root, ans);
        return ans;
    }
};