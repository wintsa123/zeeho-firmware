// 功能：功能未能确认；可见对 getpid、mnt_reset_fs 的调用。
// 名称：mnt_free_fs
// 地址：0x1a2dc
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void mnt_free_fs(void *param_1)

{
  FILE *param0;
  __pid_t param2;

  param0 = stderr;
  if (param_1 == (void *)0x0) {
    return;
  }
  if (DAT_00058808 << 0x19 < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libmount","FS");
    FUN_0001a164(param_1,"free [refcount=%d]",*(undefined4 *)((int)param_1 + 0xc));
  }
  mnt_reset_fs(param_1);
  free(param_1);
  return;
}
