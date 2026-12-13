// 功能：功能未能确认；可见调用方 mnt_reset_context。
// 名称：FUN_0002c09c
// 地址：0x2c09c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_0002c09c(void *param_1)

{
  int iVar1;
  int *piVar2;

  if (param_1 == (void *)0x0) {
    return;
  }
  iVar1 = *(int *)((int)param_1 + 4);
  piVar2 = *(int **)((int)param_1 + 8);
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  free(param_1);
  return;
}
