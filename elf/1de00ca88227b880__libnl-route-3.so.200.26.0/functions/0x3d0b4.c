// 功能：调用 free 释放堆内存。
// 名称：FUN_0003d0b4
// 地址：0x3d0b4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_0003d0b4(int param_1)

{
  free(*(void **)(param_1 + 0x37c));
  *(undefined4 *)(param_1 + 0x37c) = 0;
  return;
}
