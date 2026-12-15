// 功能：调用 free 释放堆内存。
// 名称：FUN_00062e44
// 地址：0x62e44
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00062e44(int param_1)

{
  free(*(void **)(param_1 + 0xd2c));
  *(undefined4 *)(param_1 + 0xd2c) = 0;
  *(undefined4 *)(param_1 + 0xd30) = 0;
  return;
}
