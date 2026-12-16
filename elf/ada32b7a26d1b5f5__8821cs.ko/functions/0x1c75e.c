// 功能：实现 proc_set_del_rx_ampdu_test_case：检查条件或比较数据并返回判断结果；调用 warn_slowpath_null、CARRY4、arm_copy_from_user、sscanf、__memzero，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw_debug.…"，并访问全局量 DAT_001c2cb2，根据条件分支处理。
// 名称：proc_set_del_rx_ampdu_test_case
// 地址：0x1c75e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint proc_set_del_rx_ampdu_test_case(undefined4 param_1,uint param_2,uint param_3)

{
  char *pcVar1;
  uint uVar2;
  char acStack_28 [32];

  if (param_3 == 0) {
    return 0xfffffff2;
  }
  pcVar1 = acStack_28;
  if (0x20 < param_3) {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_debug.c",0xc14);
    return 0xfffffff2;
  }
  if (param_2 != 0) {
    uVar2 = *(uint *)(((uint)acStack_28 & 0xffffe000) + 8);
    if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar2) {
      uVar2 = 0;
    }
    if (uVar2 == 0) {
      uVar2 = arm_copy_from_user(acStack_28,param_2,param_3);
      if (uVar2 == 0) {
        sscanf(acStack_28,"%hhu",&DAT_001c2cb2);
        return param_3;
      }
      pcVar1 = acStack_28 + (param_3 - uVar2);
    }
    else {
      uVar2 = param_3;
    }
    __memzero(pcVar1,uVar2);
  }
  return param_3;
}
