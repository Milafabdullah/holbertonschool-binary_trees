#include "binary_trees.h"

/**
 * check_perfect - checks if all leaves have the same depth
 * @tree: pointer to the current node
 * @level: current node depth
 * @leaf_depth: expected leaf depth
 *
 * Return: 1 if the subtree is perfect, 0 otherwise
 */
static int check_perfect(const binary_tree_t *tree, int level,
			 int *leaf_depth)
{
	if (tree == NULL)
		return (0);

	if (tree->left == NULL && tree->right == NULL)
	{
		if (*leaf_depth == -1)
			*leaf_depth = level;
		return (*leaf_depth == level);
	}

	if (tree->left == NULL || tree->right == NULL)
		return (0);

	return (check_perfect(tree->left, level + 1, leaf_depth) &&
		check_perfect(tree->right, level + 1, leaf_depth));
}

/**
 * binary_tree_is_perfect - checks if a binary tree is perfect
 * @tree: pointer to the root node of the tree
 *
 * Return: 1 if the tree is perfect, 0 otherwise
 */
int binary_tree_is_perfect(const binary_tree_t *tree)
{
	int leaf_depth = -1;

	if (tree == NULL)
		return (0);

	return (check_perfect(tree, 0, &leaf_depth));
}
