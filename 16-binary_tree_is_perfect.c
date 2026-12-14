#include "binary_trees.h"

/**
 * perfect_helper - Checks if all leaves are at the same level
 * @tree: Pointer to the current node
 * @level: Current level
 * @height: Height of the tree
 *
 * Return: 1 if perfect, otherwise 0
 */
static int perfect_helper(const binary_tree_t *tree, size_t level,
			  size_t height)
{
	if (tree == NULL)
		return (1);

	if (tree->left == NULL && tree->right == NULL)
		return (level == height);

	if (tree->left == NULL || tree->right == NULL)
		return (0);

	return (perfect_helper(tree->left, level + 1, height)
		&& perfect_helper(tree->right, level + 1, height));
}

/**
 * binary_tree_is_perfect - Checks if a binary tree is perfect
 * @tree: Pointer to the root node
 *
 * Return: 1 if perfect, otherwise 0
 */
int binary_tree_is_perfect(const binary_tree_t *tree)
{
	size_t height = 0;
	const binary_tree_t *node = tree;

	if (tree == NULL)
		return (0);

	while (node->left != NULL)
	{
		height++;
		node = node->left;
	}

	return (perfect_helper(tree, 0, height));
}
