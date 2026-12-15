// 功能：调用 free 释放堆内存。
// 名称：FUN_00060d88
// 地址：0x60d88
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00060d88(void *param_1)

{
  FUN_00020f40(*(undefined4 *)((int)param_1 + 0x14));
  FUN_00020f40(*(undefined4 *)((int)param_1 + 0x10));
  FUN_00020f40(*(undefined4 *)((int)param_1 + 0x18));
  free(param_1);
  return;
}
