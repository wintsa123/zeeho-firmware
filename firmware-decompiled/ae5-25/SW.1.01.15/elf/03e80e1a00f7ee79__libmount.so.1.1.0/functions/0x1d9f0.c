// 功能：功能未能确认；可见对 calloc、getpid 的调用。
// 名称：mnt_new_table
// 地址：0x1d9f0
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void * mnt_new_table(void)

{
  FILE *param0;
  void *pvVar1;
  __pid_t param2;

  pvVar1 = calloc(1,0x34);
  param0 = stderr;
  if (pvVar1 != (void *)0x0) {
    if (DAT_00058808 << 0x1a < 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"libmount","TAB");
      FUN_0001d888(pvVar1,"alloc");
    }
    *(int *)((int)pvVar1 + 0x28) = (int)pvVar1 + 0x28;
    *(int *)((int)pvVar1 + 0x2c) = (int)pvVar1 + 0x28;
    *(undefined4 *)((int)pvVar1 + 8) = 1;
  }
  return pvVar1;
}
