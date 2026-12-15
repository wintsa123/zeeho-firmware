// 功能：调用 free 释放堆内存。
// 名称：FUN_0006c424
// 地址：0x6c424
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 * FUN_0006c424(undefined4 *param_1)

{
  free((void *)*param_1);
  return param_1;
}
