// 功能：内部函数：作为内部辅助例程执行数据处理；调用 warn_slowpath_null，使用字符串 "net/wireless/chan.c"，并访问全局量 DAT_00035680，根据条件分支处理。
// 名称：FUN_0002a928
// 地址：0x2a928
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int * FUN_0002a928(int *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;
  uint uVar2;

  uVar2 = param_1[1];
  if (uVar2 < 5) {
    if (2 < uVar2) {
      *param_3 = param_1[2];
      uVar2 = (uint)*(ushort *)(*param_1 + 4) + (0x1e - param_1[2]);
      *param_2 = (uVar2 / 0x28) * 0x28 + param_1[2] + -0x14;
      return (int *)(uVar2 * -0x33333333);
    }
    if (uVar2 == 2) {
      piVar1 = (int *)param_1[2];
      *param_2 = (int)piVar1;
      *param_3 = 0;
      return piVar1;
    }
  }
  else if (uVar2 == 5) {
    uVar2 = (uint)*(ushort *)(*param_1 + 4) + (0x46 - param_1[2]);
    *param_2 = (uVar2 / 0x28) * 0x28 + param_1[2] + -0x3c;
    *param_3 = (uVar2 / 0x50) * 0x50 + param_1[2] + -0x28;
    return param_1;
  }
  if (DAT_00035680 == '\0') {
    DAT_00035680 = 1;
    piVar1 = (int *)warn_slowpath_null("net/wireless/chan.c",0x95,1,&_LANCHOR0,param_4);
    return piVar1;
  }
  return param_1;
}
