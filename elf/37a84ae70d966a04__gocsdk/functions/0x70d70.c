// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strlen、memcpy、sprintf，使用字符串 "_%lu%s"，并访问全局量 LAB_00070dd4，根据条件分支处理。
// 名称：FUN_00070d70
// 地址：0x70d70
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_00070d70(undefined4 param_1,char *param_2,void *param_3,ulong param_4)

{
  char *pcVar1;
  size_t __n;
  char *param3;
  size_t sVar2;

  __n = strlen(param_2);
  if ((int)__n < 0) {
    return 0;
  }
  sVar2 = __n - 1;
  if ((int)sVar2 < 1) {
    if (sVar2 == 0) {
LAB_00070dd4:
      param3 = param_2 + __n;
    }
    else {
      param3 = param_2 + -1;
      __n = 0xffffffff;
    }
  }
  else {
    param3 = param_2 + sVar2;
    if (param_2[sVar2] != '.') {
      pcVar1 = param_2 + (__n - 2);
      do {
        param3 = pcVar1;
        sVar2 = sVar2 - 1;
        if (sVar2 == 0) goto LAB_00070dd4;
        pcVar1 = param3 + -1;
      } while (*param3 != '.');
    }
    __n = sVar2;
  }
  memcpy(param_3,param_2,__n);
  sprintf((char *)((int)param_3 + __n),"_%lu%s",param_4,param3);
  return 1;
}
