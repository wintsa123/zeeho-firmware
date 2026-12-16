// 功能：调用 free 释放堆内存。
// 名称：FUN_0005e294
// 地址：0x5e294
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0005e294(int param_1)

{
  free(*(void **)(param_1 + 0x5fc));
  *(undefined4 *)(param_1 + 0x5fc) = 0;
  return;
}
