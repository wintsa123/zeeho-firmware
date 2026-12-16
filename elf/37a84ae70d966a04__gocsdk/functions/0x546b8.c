// 功能：调用 free 释放堆内存。
// 名称：FUN_000546b8
// 地址：0x546b8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_000546b8(void *param_1)

{
  FUN_0007cbac(*(undefined4 *)((int)param_1 + 0x3544));
  free(param_1);
  return;
}
