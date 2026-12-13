// 功能：功能未能确认；可见对 calloc、getpid 的调用。
// 名称：mnt_new_update
// 地址：0x231a0
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void * mnt_new_update(void)

{
  FILE *param0;
  void *pvVar1;
  __pid_t param2;

  pvVar1 = calloc(1,0x1c);
  param0 = stderr;
  if ((pvVar1 == (void *)0x0) || (-1 < DAT_00058808 << 0x18)) {
    return pvVar1;
  }
  param2 = getpid();
  fprintf(param0,"%d: %s: %8s: ",param2,"libmount","UPDATE");
  FUN_00022b50(pvVar1,"allocate");
  return pvVar1;
}
