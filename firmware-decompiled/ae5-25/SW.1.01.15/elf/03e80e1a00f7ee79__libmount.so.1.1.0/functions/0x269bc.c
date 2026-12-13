// 功能：功能未能确认；可见对 getpid、mnt_ref_fs 的调用。
// 名称：mnt_context_set_fs
// 地址：0x269bc
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 mnt_context_set_fs(int param_1,undefined4 param_2)

{
  FILE *param0;
  __pid_t param2;

  param0 = stderr;
  if (param_1 == 0) {
    return 0xffffffea;
  }
  if (DAT_00058808 << 0x16 < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libmount","CXT");
    FUN_000264f4(param_1,"setting new FS");
  }
  mnt_ref_fs(param_2);
  mnt_unref_fs(*(undefined4 *)(param_1 + 0x10));
  *(undefined4 *)(param_1 + 0x10) = param_2;
  return 0;
}
