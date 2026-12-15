// 功能：调用 free 释放堆内存。
// 名称：FUN_0007cca0
// 地址：0x7cca0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0007cca0(undefined4 param_1,void *param_2)

{
  FUN_00020f40(*(undefined4 *)((int)param_2 + 8));
  FUN_00020f40(*(undefined4 *)((int)param_2 + 0xc));
  FUN_0007d928(*(undefined4 *)((int)param_2 + 4));
  free(param_2);
  return;
}
