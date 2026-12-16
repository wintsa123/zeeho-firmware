// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getpid、fprintf、FUN_00019368，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_0004f5b4，根据条件分支处理。
// 名称：FUN_000196ac
// 地址：0x196ac
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000196ac(int param_1,int *param_2,int param_3)

{
  int *piVar1;
  FILE *param0;
  __pid_t param2;
  int iVar2;
  int *piVar3;
  int *piVar4;

  param0 = stderr;
  if (DAT_0004f5b4 << 0x17 < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libblkid","LOWPROBE");
    FUN_00019368("saving %s values",*(undefined4 *)(*param_2 + 4));
  }
  piVar4 = *(int **)(param_1 + 0xac);
  piVar1 = (int *)*piVar4;
  while (piVar4 != (int *)(param_1 + 0xac)) {
    if ((int *)piVar4[-1] == param_2) {
      iVar2 = *piVar4;
      piVar3 = (int *)piVar4[1];
      *(int **)(iVar2 + 4) = piVar3;
      *piVar3 = iVar2;
      piVar4[1] = (int)piVar4;
      piVar3 = *(int **)(param_3 + 4);
      *(int **)(param_3 + 4) = piVar4;
      *piVar4 = param_3;
      piVar4[1] = (int)piVar3;
      *piVar3 = (int)piVar4;
    }
    piVar4 = piVar1;
    piVar1 = (int *)*piVar1;
  }
  return 0;
}
