// 功能：调用 free 释放堆内存。
// 名称：FUN_0002679c
// 地址：0x2679c
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0002679c(void *param_1)

{
  FUN_00026782(*(undefined4 *)((int)param_1 + 0x6c));
  free(*(void **)((int)param_1 + 4));
  FUN_00033632(*(undefined4 *)((int)param_1 + 0x4c),*(undefined4 *)((int)param_1 + 0x50));
  FUN_00033632(*(undefined4 *)((int)param_1 + 0x54),*(undefined4 *)((int)param_1 + 0x58));
  free(param_1);
  return;
}
