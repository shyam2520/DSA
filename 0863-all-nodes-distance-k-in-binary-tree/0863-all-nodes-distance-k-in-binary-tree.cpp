/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    unordered_map<TreeNode*,TreeNode*> umap;// curr->root;
    vector<int> ans;
    void dfs(TreeNode* node,TreeNode* root){
        if(!node) return; 
        umap[node]=root;
        dfs(node->left, node);
        dfs(node->right, node);
    }
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        //create has map with curr -> root 
        // expand l,r,u but pass the paramters as the source node 
        // right before expaing check if that specific direction is going toward the source it came from 
        // if not then only expand 
        dfs(root,NULL);
        bfs(target,NULL,k);
        return ans;
    }

    void bfs(TreeNode* node,TreeNode* src,int k){
        if(!node) return ;
        if(k==0) {
            ans.push_back(node->val);
            return;
        }

        if(node->left!=src) bfs(node->left,node,k-1);
        if(node->right!=src) bfs(node->right,node,k-1);
        if(umap[node]!=src) bfs(umap[node],node,k-1);
    }

};