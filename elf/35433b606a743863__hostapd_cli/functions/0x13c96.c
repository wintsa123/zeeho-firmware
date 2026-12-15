// 功能：调用 free 释放堆内存。
// 名称：FUN_00013c96
// 地址：0x13c96
// 组件：hostapd_cli
// 反编译器：Ghidra 12.2

void FUN_00013c96(int *param_1)

{
  int iVar1;
  int *piVar2;

  iVar1 = *param_1;
  piVar2 = (int *)param_1[1];
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  free(param_1);
  return;
}
