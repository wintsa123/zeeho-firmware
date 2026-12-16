// 功能：调用 free 释放堆内存。
// 名称：collection_free
// 地址：0x1392e
// 组件：libusbmuxd.so
// 反编译器：Ghidra 12.2

void collection_free(undefined4 *param_1)

{
  free((void *)*param_1);
  *param_1 = 0;
  param_1[1] = 0;
  return;
}
