// 功能：功能未能确认；可见对 close 的调用。
// 名称：FUN_000308f0
// 地址：0x308f0
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_000308f0(int *param_1)

{
  int __fd;
  int iVar1;
  int *piVar2;

  if (param_1 == (int *)0x0) {
    return;
  }
  iVar1 = param_1[6];
  piVar2 = (int *)param_1[7];
  __fd = *param_1;
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  if (-1 < __fd) {
    close(__fd);
  }
  free((void *)param_1[1]);
  free(param_1);
  return;
}
