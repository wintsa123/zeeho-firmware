// 功能：调用 free 释放堆内存。
// 名称：FUN_0002b830
// 地址：0x2b830
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_0002b830(void)

{
  int iVar1;

  iVar1 = rtnl_ematch_data();
  free(*(void **)(iVar1 + 4));
  return;
}
