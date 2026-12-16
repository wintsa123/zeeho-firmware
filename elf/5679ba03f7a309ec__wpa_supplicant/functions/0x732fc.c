// 功能：调用 free 释放堆内存。
// 名称：FUN_000732fc
// 地址：0x732fc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000732fc(undefined4 param_1,void *param_2)

{
  FUN_00020f40(*(undefined4 *)((int)param_2 + 8));
  FUN_00020f40(*(undefined4 *)((int)param_2 + 0xc));
  FUN_00073d10(*(undefined4 *)((int)param_2 + 0x20));
  free(*(void **)(*(int *)((int)param_2 + 0x24) + 0xf0));
  *(undefined4 *)(*(int *)((int)param_2 + 0x24) + 0xf0) = 0;
  free(param_2);
  return;
}
