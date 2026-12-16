// 功能：调用 free 释放堆内存。
// 名称：FUN_0003bb0c
// 地址：0x3bb0c
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0003bb0c(void *param_1)

{
  FUN_0003a9f0(*(undefined4 *)((int)param_1 + 8));
  free(param_1);
  return;
}
