// 功能：校验节点的 next 指针有效：node 非空、node->next 非空且 node->next->prev 指回 node。
// 名称：FUN_00424e3c
// 地址：0x424e3c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_00424e3c(int *param_1)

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
