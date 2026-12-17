/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
int search(vector<int>& inorder,int l , int r ,int val){
    for(int i = l ; i <= r ; i++){
        if(inorder[i]==val){ return i;
    }}
    return -1;
}
 TreeNode* helper(vector<int>& preorder, vector<int>& inorder,int& pidx,int l , int r){
    if(l>r) return NULL;
     TreeNode* root = new TreeNode(preorder[pidx]);
      int ind = search(inorder,l,r,preorder[pidx]);
      pidx++;
       root->left = helper(preorder,inorder,pidx,l,ind-1);
        root->right = helper(preorder,inorder,pidx,ind+1,r);

       return root;
 }

    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        int pidx = 0;
        return helper(preorder,inorder,pidx,0,inorder.size()-1);
    }
};