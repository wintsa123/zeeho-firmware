// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf，使用字符串 "%s"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001aa64
// 地址：0x1aa64
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_0001aa64(char *param_1,int param_2,int param_3,char *param_4,size_t param_5,int param_6)

{
  uint uVar1;
  char *param4;

  param4 = *(char **)(param_2 + param_3);
  if (param_6 == 0) {
    if (param4 == (char *)0x0) {
      return 0xffffffff;
    }
    uVar1 = snprintf(param_4,param_5,"%s",param4,param_1,param_2);
  }
  else {
    if (param4 == (char *)0x0) {
      param4 = "null";
    }
    uVar1 = snprintf(param_4,param_5,"%s=%s\n",param_1,param4);
  }
  if (((int)uVar1 < 0) || (param_5 <= uVar1)) {
    return 0xffffffff;
  }
  return uVar1;
}
