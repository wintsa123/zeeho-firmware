// 功能：校验链表节点：节点非空、node->prev 非空且 node->prev->next 指回该节点都成立才返回 1
// 名称：FUN_00429334
// 地址：0x429334
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_00429334(int *param_1)

{
  undefined1 uVar1;

  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_1 != *(int **)(*param_1 + 4))) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
