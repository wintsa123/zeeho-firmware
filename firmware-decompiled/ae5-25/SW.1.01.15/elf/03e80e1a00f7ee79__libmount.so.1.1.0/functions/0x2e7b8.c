// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 mnt_context_is_nohelpers、mnt_fs_get_user_options、mnt_optstr_get_option、strndup、getpid，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：FUN_0002e7b8
// 地址：0x2e7b8
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0002e7b8(int param_1,undefined4 param_2)

{
  FILE *param0;
  int iVar1;
  __pid_t param2;
  undefined4 uVar2;
  char *local_20;
  size_t asStack_1c [2];

  local_20 = (char *)0x0;
  iVar1 = mnt_context_is_nohelpers();
  if (((iVar1 == 0) &&
      (iVar1 = mnt_fs_get_user_options(*(undefined4 *)(param_1 + 0x10)), iVar1 != 0)) &&
     (iVar1 = mnt_optstr_get_option(iVar1,param_2,&local_20,asStack_1c), iVar1 == 0)) {
    local_20 = strndup(local_20,asStack_1c[0]);
    param0 = stderr;
    if (local_20 != (char *)0x0) {
      if (DAT_00058808 << 0x16 < 0) {
        param2 = getpid();
        fprintf(param0,"%d: %s: %8s: ",param2,"libmount","CXT");
        FUN_0002e300(param_1,"umount: umount.%s %s requested",local_20,param_2);
      }
      uVar2 = FUN_00028188(param_1,"umount",local_20);
      free(local_20);
      return uVar2;
    }
    uVar2 = 0xfffffff4;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
