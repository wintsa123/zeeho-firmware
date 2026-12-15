// 功能：调用 free 释放堆内存。
// 名称：FUN_000600dc
// 地址：0x600dc
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_000600dc(void *param_1)

{
  FUN_000600b0();
  free(param_1);
  return;
}
