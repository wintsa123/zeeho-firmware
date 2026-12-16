// 功能：调用 free 释放堆内存。
// 名称：FUN_000155c0
// 地址：0x155c0
// 组件：libusbmuxd-2.0.so.6.0.0
// 反编译器：Ghidra 12.2

void FUN_000155c0(undefined4 *param_1)

{
  free((void *)*param_1);
  *param_1 = 0;
  param_1[1] = 0;
  return;
}
