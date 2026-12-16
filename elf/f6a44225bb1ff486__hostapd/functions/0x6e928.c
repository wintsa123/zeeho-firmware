// 功能：调用 free 释放堆内存。
// 名称：FUN_0006e928
// 地址：0x6e928
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0006e928(int param_1)

{
  free(*(void **)(param_1 + 0xb0));
  *(undefined4 *)(param_1 + 0xb0) = 0;
  return;
}
