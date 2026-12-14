// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 close、getpid、fprintf、FUN_00038f9c、memset，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058af4，根据条件分支处理。
// 名称：FUN_000392c0
// 地址：0x392c0
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000392c0(char *param_1,char *param_2)

{
  FILE *pFVar1;
  size_t sVar2;
  __pid_t _Var3;
  undefined4 uVar4;
  char *pcVar5;

  if (param_1 == (char *)0x0) {
    uVar4 = 0xffffffea;
  }
  else {
    if ((-1 < *(int *)(param_1 + 0x84)) &&
       (close(*(int *)(param_1 + 0x84)), pFVar1 = stderr, DAT_00058af4 << 0x1d < 0)) {
      _Var3 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"loopdev","CXT");
      FUN_00038f9c(param_1,"closing old open fd");
    }
    param_1[0x90] = '\0';
    param_1[0x91] = '\0';
    param_1[0x92] = '\0';
    param_1[0x93] = '\0';
    param_1[0x94] = '\0';
    param_1[0x95] = '\0';
    param_1[0x96] = '\0';
    param_1[0x97] = '\0';
    param_1[0x88] = '\0';
    param_1[0x89] = '\0';
    param_1[0x8a] = '\0';
    param_1[0x8b] = '\0';
    param_1[0x9c] = param_1[0x9c] & 0xfa;
    param_1[0x84] = -1;
    param_1[0x85] = -1;
    param_1[0x86] = -1;
    param_1[0x87] = -1;
    *param_1 = '\0';
    memset(param_1 + 0xa8,0,0xe8);
    if (param_2 != (char *)0x0) {
      if (*param_2 == '/') {
        strncpy(param_1,param_2,0x7f);
        param_1[0x7f] = '\0';
      }
      else {
        if (*(int *)(param_1 + 0x98) << 0x18 < 0) {
          sVar2 = strlen(param_2);
          if (sVar2 < 5) {
            return 0xffffffff;
          }
          param_2 = param_2 + 4;
          pcVar5 = "/dev/loop/";
        }
        else {
          pcVar5 = "/dev/";
        }
        snprintf(param_1,0x80,"%s%s",pcVar5,param_2);
      }
      pFVar1 = stderr;
      if (DAT_00058af4 << 0x1d < 0) {
        _Var3 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"loopdev","CXT");
        FUN_00038f9c(param_1,"%s name assigned",param_2);
      }
    }
    FUN_0003d334(*(undefined4 *)(param_1 + 0xa0));
    uVar4 = 0;
    param_1[0xa0] = '\0';
    param_1[0xa1] = '\0';
    param_1[0xa2] = '\0';
    param_1[0xa3] = '\0';
  }
  return uVar4;
}
