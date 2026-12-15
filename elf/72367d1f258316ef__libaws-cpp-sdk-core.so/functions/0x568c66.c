// 功能：校验链表节点 next 链接有效性：节点和 node->next 非空，且 node->next->prev 回指该节点时返回 1。
// 名称：FUN_00568c66
// 地址：0x568c66
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_00568c66(int param_1)

{
  undefined1 uVar1;

  if (((param_1 == 0) || (*(int *)(param_1 + 4) == 0)) || (param_1 != **(int **)(param_1 + 4))) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
