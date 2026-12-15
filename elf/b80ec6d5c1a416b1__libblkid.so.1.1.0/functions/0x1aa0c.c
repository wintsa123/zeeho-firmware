// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strcmp、getpid、fprintf、FUN_00019368，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_0004f5b4，根据条件分支处理。
// 名称：FUN_0001aa0c
// 地址：0x1aa0c
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_0001aa0c(int param_1,char *param_2)

{
  FILE *param0;
  int iVar1;
  __pid_t param2;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 0xac);
  while( true ) {
    if ((int *)(param_1 + 0xac) == piVar2) {
      return 0;
    }
    if (((char *)piVar2[-4] != (char *)0x0) &&
       (iVar1 = strcmp(param_2,(char *)piVar2[-4]), param0 = stderr, iVar1 == 0)) break;
    piVar2 = (int *)*piVar2;
  }
  if (DAT_0004f5b4 << 0x17 < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libblkid","LOWPROBE");
    FUN_00019368("returning %s value",piVar2[-4]);
    return (int)(piVar2 + -4);
  }
  return (int)(piVar2 + -4);
}
