// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strlen、snprintf，使用字符串 "??"，并访问全局量 DAT_0014c3f0，根据条件分支处理。
// 名称：FUN_000c7d64
// 地址：0xc7d64
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c7d64(uint *param_1,int param_2,char *param_3,int param_4)

{
  size_t sVar1;
  uint uVar2;
  char *param4;
  char *param5;

  while( true ) {
    if (param_1 == (uint *)0x0) {
      return;
    }
    sVar1 = strlen(param_3);
    if (*param_1 < 7) {
      param4 = *(char **)(&DAT_0014c3f0 + *param_1 * 4);
    }
    else {
      param4 = "??";
    }
    param5 = (char *)param_1[2];
    if (param5 == (char *)0x0) {
      param5 = "";
    }
    uVar2 = snprintf(param_3 + sVar1,param_4 - sVar1,"[%d:%s:%s]",param_2,param4,param5);
    if (((int)uVar2 < 0) || (param_4 - sVar1 <= uVar2)) break;
    FUN_000c7d64(param_1[6],param_2 + 1,param_3,param_4);
    param_1 = (uint *)param_1[7];
  }
  param_3[sVar1] = '\0';
  return;
}
