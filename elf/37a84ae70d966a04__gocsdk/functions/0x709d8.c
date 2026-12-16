// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strlen、memcpy、sprintf，使用字符串 "_%lu%s"，并访问全局量 LAB_00070a48，根据条件分支处理。
// 名称：FUN_000709d8
// 地址：0x709d8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_000709d8(undefined4 param_1,char *param_2,void *param_3,ulong param_4)

{
  char cVar1;
  size_t sVar2;
  char *pcVar3;
  size_t __n;
  char *param3;
  char *pcVar4;
  size_t sVar5;

  sVar2 = strlen(param_2);
  if ((int)sVar2 < 0) {
    return 0;
  }
  __n = sVar2 - 1;
  if ((int)__n < 1) {
    if (__n == 0) {
      param3 = param_2 + sVar2;
    }
    else {
      param3 = param_2 + -1;
      __n = 0xfffffffe;
    }
  }
  else {
    pcVar3 = param_2 + __n;
    sVar5 = __n;
    if (param_2[__n] == '.') {
      param3 = pcVar3;
    }
    else {
      pcVar4 = param_2 + (sVar2 - 2);
      do {
        sVar5 = sVar5 - 1;
        if (sVar5 == 0) {
          param3 = param_2 + sVar2;
          goto LAB_00070a48;
        }
        cVar1 = *pcVar4;
        param3 = pcVar4;
        pcVar4 = pcVar4 + -1;
      } while (cVar1 != '.');
    }
    __n = sVar5 - 1;
    if (0 < (int)__n) {
      pcVar3 = param_2 + __n;
LAB_00070a48:
      if (param_2[__n] != '_') {
        do {
          __n = __n - 1;
          if (__n == 0) break;
          pcVar3 = pcVar3 + -1;
        } while (*pcVar3 != '_');
      }
    }
  }
  memcpy(param_3,param_2,__n);
  sprintf((char *)((int)param_3 + __n),"_%lu%s",param_4,param3);
  return 1;
}
