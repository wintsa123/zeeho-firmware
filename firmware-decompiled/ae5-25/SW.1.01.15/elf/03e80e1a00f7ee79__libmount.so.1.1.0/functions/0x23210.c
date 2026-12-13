// 功能：功能未能确认；可见对 getpid、mnt_unref_fs 的调用。
// 名称：mnt_free_update
// 地址：0x23210
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void mnt_free_update(undefined4 *param_1)

{
  FILE *param0;
  __pid_t param2;

  param0 = stderr;
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  if (DAT_00058808 << 0x18 < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libmount","UPDATE");
    FUN_00022b50(param_1,&DAT_000415cc);
  }
  mnt_unref_fs(param_1[1]);
  mnt_unref_table(param_1[6]);
  free((void *)*param_1);
  free((void *)param_1[2]);
  free(param_1);
  return;
}
