// 功能：校验链表节点反向链接：节点非空、node->next 非空且 node->next->prev 指回该节点，成立返回 1
// 名称：FUN_0042936e
// 地址：0x42936e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_0042936e(int param_1)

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
