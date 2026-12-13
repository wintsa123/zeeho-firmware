// 功能：功能未能确认；可见对 getpid、mnt_copy_fs 的调用。
// 名称：FUN_000266b0
// 地址：0x266b0
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000266b0(int param_1)

{
  FILE *param0;
  int iVar1;
  undefined4 uVar2;
  __pid_t param2;

  param0 = stderr;
  if (param_1 == 0) {
    return 0xffffffea;
  }
  if (DAT_00058808 << 0x16 < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libmount","CXT");
    FUN_000264f4(param_1,"save FS as template");
  }
  iVar1 = 0;
  if ((*(int *)(param_1 + 0x10) == 0) ||
     (iVar1 = mnt_copy_fs(0,*(int *)(param_1 + 0x10)), iVar1 != 0)) {
    mnt_unref_fs(*(undefined4 *)(param_1 + 0x14));
    uVar2 = 0;
    *(int *)(param_1 + 0x14) = iVar1;
  }
  else {
    uVar2 = 0xfffffff4;
  }
  return uVar2;
}
