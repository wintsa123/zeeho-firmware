// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strcmp、getpid、fprintf、FUN_0001cfc8，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_0004f5b4，根据条件分支处理。
// 名称：FUN_0001d000
// 地址：0x1d000
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

int * FUN_0001d000(int param_1,char *param_2)

{
  int *piVar1;
  FILE *param0;
  int iVar2;
  __pid_t param2;
  int *piVar3;

  if (param_1 != 0 && param_2 != (char *)0x0) {
    piVar1 = (int *)(param_1 + 8);
    piVar3 = (int *)*piVar1;
    if (piVar3 == piVar1) {
      return (int *)0x0;
    }
    do {
      iVar2 = strcmp((char *)piVar3[4],param_2);
      param0 = stderr;
      if (iVar2 == 0) {
        if (DAT_0004f5b4 << 0x13 < 0) {
          param2 = getpid();
          fprintf(param0,"%d: %s: %8s: ",param2,"libblkid","TAG");
          FUN_0001cfc8("found cache tag head %s",param_2);
          return piVar3;
        }
        return piVar3;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != piVar1);
  }
  return (int *)0x0;
}
