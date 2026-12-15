// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 open64、getpid、fprintf、FUN_0003034c，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_0004f8a4，根据条件分支处理。
// 名称：FUN_00030adc
// 地址：0x30adc
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_00030adc(char *param_1)

{
  FILE *param0;
  __pid_t param2;
  int iVar1;
  int iVar2;
  undefined *puVar3;

  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    iVar2 = -0x16;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x84);
    if (iVar2 < 0) {
      *(uint *)(param_1 + 0x88) = *(uint *)(param_1 + 0x98) & 2;
      iVar2 = open64(param_1,*(uint *)(param_1 + 0x98) & 2 | 0x80000);
      iVar1 = DAT_0004f8a4 << 0x1d;
      *(int *)(param_1 + 0x84) = iVar2;
      param0 = stderr;
      if (iVar1 < 0) {
        param2 = getpid();
        fprintf(param0,"%d: %s: %8s: ",param2,"loopdev","CXT");
        if (*(int *)(param_1 + 0x98) << 0x1e < 0) {
          puVar3 = &DAT_0003c274;
        }
        else {
          puVar3 = &DAT_0003ba5c;
        }
        FUN_0003034c(param_1,"open %s [%s]: %m",param_1,puVar3);
        iVar2 = *(int *)(param_1 + 0x84);
      }
    }
  }
  return iVar2;
}
