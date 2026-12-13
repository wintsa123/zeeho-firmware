// 功能：功能未能确认；可见对 getpid 的调用。
// 名称：FUN_0003d334
// 地址：0x3d334
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_0003d334(void *param_1)

{
  FILE *param0;
  __pid_t param2;
  int iVar1;

  if (param_1 == (void *)0x0) {
    return;
  }
  iVar1 = *(int *)((int)param_1 + 8) + -1;
  *(int *)((int)param_1 + 8) = iVar1;
  param0 = stderr;
  if (0 < iVar1) {
    return;
  }
  if (DAT_00058af8 << 0x1d < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"ulpath","CXT");
    FUN_0003cd90(param_1,"dealloc");
  }
  if (*(int *)((int)param_1 + 0x1010) != 0) {
    (**(code **)((int)param_1 + 0x1014))(param_1);
  }
  FUN_0003d2a0(param_1);
  free(*(void **)((int)param_1 + 4));
  free(*(void **)((int)param_1 + 0xc));
  free(param_1);
  return;
}
