// 功能：调用 free 释放堆内存。
// 名称：FUN_000aabd8
// 地址：0xaabd8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000aabd8(int param_1)

{
  free(*(void **)(param_1 + 0x84));
  free(*(void **)(param_1 + 0x6c));
  FUN_00020f40(*(undefined4 *)(param_1 + 0x74));
  FUN_000202fa(param_1,0x98);
  return;
}
