// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getpid、fprintf、FUN_000264f4、mnt_unref_fs、mnt_copy_fs，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：FUN_00026a38
// 地址：0x26a38
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00026a38(int param_1)

{
  FILE *param0;
  undefined4 uVar1;
  __pid_t _Var2;
  int iVar3;

  param0 = stderr;
  if (param_1 == 0) {
    uVar1 = 0xffffffea;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x14);
    if (iVar3 == 0) {
      if (DAT_00058808 << 0x16 < 0) {
        _Var2 = getpid();
        fprintf(param0,"%d: %s: %8s: ",_Var2,"libmount","CXT");
        FUN_000264f4(param_1,"no FS template, reset only");
      }
      mnt_unref_fs(*(undefined4 *)(param_1 + 0x10));
      *(undefined4 *)(param_1 + 0x10) = 0;
      return 0;
    }
    if (DAT_00058808 << 0x16 < 0) {
      _Var2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",_Var2,"libmount","CXT");
      FUN_000264f4(param_1,"copy FS from template");
      iVar3 = *(int *)(param_1 + 0x14);
    }
    iVar3 = mnt_copy_fs(0,iVar3);
    if (iVar3 == 0) {
      uVar1 = 0xfffffff4;
    }
    else {
      uVar1 = mnt_context_set_fs(param_1,iVar3);
      mnt_unref_fs(iVar3);
    }
  }
  return uVar1;
}
