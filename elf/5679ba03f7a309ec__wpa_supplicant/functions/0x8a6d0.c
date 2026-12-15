// 功能：调用 free 释放堆内存。
// 名称：FUN_0008a6d0
// 地址：0x8a6d0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0008a6d0(void *param_1)

{
  FUN_0008a6b6(*(undefined4 *)((int)param_1 + 0x6c));
  free(*(void **)((int)param_1 + 4));
  FUN_000202fa(*(undefined4 *)((int)param_1 + 0x4c),*(undefined4 *)((int)param_1 + 0x50));
  FUN_000202fa(*(undefined4 *)((int)param_1 + 0x54),*(undefined4 *)((int)param_1 + 0x58));
  free(param_1);
  return;
}
