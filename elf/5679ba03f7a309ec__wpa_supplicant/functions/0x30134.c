// 功能：调用 free 释放堆内存。
// 名称：FUN_00030134
// 地址：0x30134
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00030134(void *param_1)

{
  FUN_00030108();
  free(param_1);
  return;
}
