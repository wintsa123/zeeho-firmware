// 功能：调用 free 释放堆内存。
// 名称：FUN_000296f8
// 地址：0x296f8
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_000296f8(void *param_1)

{
  free(*(void **)((int)param_1 + 4));
  free(param_1);
  return;
}
