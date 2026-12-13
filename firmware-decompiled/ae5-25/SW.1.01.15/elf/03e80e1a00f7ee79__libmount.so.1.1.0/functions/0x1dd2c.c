// 功能：功能未能确认；可见对 mnt_unref_fs 的调用。
// 名称：mnt_table_remove_fs
// 地址：0x1dd2c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 mnt_table_remove_fs(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  if ((param_1 == 0 || param_2 == (int *)0x0) || (iVar3 = param_2[2], iVar3 != param_1)) {
    return 0xffffffea;
  }
  piVar2 = (int *)param_2[1];
  iVar1 = *param_2;
  param_2[2] = 0;
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *param_2 = (int)param_2;
  param_2[1] = (int)param_2;
  mnt_unref_fs(param_2);
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + -1;
  return 0;
}
