// 功能：校验链表节点 prev 链接有效性：节点和 node->prev 非空，且 node->prev->next 回指该节点时返回 1。
// 名称：FUN_00568c2c
// 地址：0x568c2c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_00568c2c(int *param_1)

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
