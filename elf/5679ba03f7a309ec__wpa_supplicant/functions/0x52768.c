// 功能：调用 free 释放堆内存。
// 名称：FUN_00052768
// 地址：0x52768
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00052768(int *param_1)

{
  int iVar1;
  int *piVar2;

  iVar1 = *param_1;
  piVar2 = (int *)param_1[1];
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *param_1 = 0;
  param_1[1] = 0;
  FUN_00020f40(param_1[2]);
  FUN_00020f40(param_1[3]);
  free(param_1);
  return;
}
