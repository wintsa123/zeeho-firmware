// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getpid、fprintf、FUN_00019368、FUN_000194f8，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_0004f5b4，根据条件分支处理。
// 名称：FUN_00019580
// 地址：0x19580
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_00019580(int param_1)

{
  FILE *param0;
  int iVar1;
  __pid_t param2;
  int iVar2;

  param0 = stderr;
  iVar2 = param_1 + 0xac;
  iVar1 = *(int *)(param_1 + 0xac);
  if (iVar2 != iVar1) {
    if (DAT_0004f5b4 << 0x17 < 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"libblkid","LOWPROBE");
      FUN_00019368("resetting results");
      iVar1 = *(int *)(param_1 + 0xac);
      goto joined_r0x000195e4;
    }
    do {
      FUN_000194f8(iVar1 + -0x10);
      iVar1 = *(int *)(param_1 + 0xac);
joined_r0x000195e4:
    } while (iVar2 != iVar1);
    *(int *)(param_1 + 0xac) = iVar2;
    *(int *)(param_1 + 0xb0) = iVar2;
  }
  return;
}
