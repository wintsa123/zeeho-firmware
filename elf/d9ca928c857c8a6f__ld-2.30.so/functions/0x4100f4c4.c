// 功能：调用 free 释放堆内存。
// 名称：_dl_exception_free
// 地址：0x4100f4c4
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

void _dl_exception_free(undefined4 *param_1)

{
  free((void *)param_1[2]);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}
