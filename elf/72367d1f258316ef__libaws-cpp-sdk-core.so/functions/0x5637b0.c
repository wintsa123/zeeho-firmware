// 功能：校验链表节点的 next 链接是否自洽：节点与其 next 均非空且 next->prev 指向本节点。
// 名称：FUN_005637b0
// 地址：0x5637b0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_005637b0(int *param_1)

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
