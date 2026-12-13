// 功能：功能未能确认；可见对 getpid 的调用。
// 名称：mnt_free_lock
// 地址：0x1ba0c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void mnt_free_lock(undefined4 *param_1)

{
  FILE *param0;
  __pid_t param2;
  char *pcVar1;

  param0 = stderr;
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  if (DAT_00058808 << 0x1b < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libmount","LOCKS");
    if ((int)((uint)*(byte *)(param_1 + 3) << 0x1f) < 0) {
      pcVar1 = " !!! LOCKED !!!";
    }
    else {
      pcVar1 = "";
    }
    FUN_0001b8c0(param_1,"free%s",pcVar1);
  }
  free((void *)*param_1);
  free((void *)param_1[1]);
  free(param_1);
  return;
}
