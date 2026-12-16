// 功能：实现 rtw_odm_parse_rx_phy_status_chinfo：解析输入并执行相应处理流程；调用 warn_slowpath_null，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw_odm.c"，并访问全局量 LAB_0006160a，根据条件分支处理。
// 名称：rtw_odm_parse_rx_phy_status_chinfo
// 地址：0x615a6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_odm_parse_rx_phy_status_chinfo
               (int param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar2 = *(uint *)(*(int *)(*(int *)(param_1 + 0xc) + 0x4558) + 0x41c8);
  if ((uVar2 & 0xcb3880) == 0) {
    return;
  }
  if ((*param_2 & 0xf) != 1) {
    return;
  }
  if ((byte)(*(byte *)(param_1 + 0x54) - 4) < 8) {
    uVar4 = param_2[5] & 0xf;
  }
  else {
    uVar4 = (uint)(param_2[5] >> 4);
  }
  if ((uVar2 & 0x820e6) == 0) {
    return;
  }
  uVar3 = param_2[0xf] & 0x30;
  if ((param_2[0xf] & 0x30) == 0) {
    bVar1 = param_2[6];
  }
  else if (uVar4 == 0) {
    if (*(byte *)(param_1 + 0x54) < 0xc) {
      return;
    }
    bVar1 = param_2[6];
    uVar3 = (param_2[0xf] & 0x3f) >> 4;
  }
  else {
    if (uVar3 == 0x10) {
      uVar3 = uVar4 - 1 & 0xff;
      if (1 < uVar3) goto LAB_0006160a;
    }
    else if (uVar3 == 0x20) {
      if (3 < (uVar4 - 1 & 0xff)) {
        uVar3 = uVar4 - 9 & 0xff;
        if (uVar3 < 2) {
          return;
        }
        goto LAB_0006160a;
      }
    }
    else {
      if (uVar3 != 0x30) {
LAB_0006160a:
        warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_odm.c",0x195,uVar2,uVar3,param_4)
        ;
        return;
      }
      if (7 < (uVar4 - 1 & 0xff)) {
        uVar3 = uVar4 - 9 & 0xff;
        if (uVar3 < 6) {
          return;
        }
        goto LAB_0006160a;
      }
    }
    bVar1 = param_2[6] + (&DAT_0011aff0)[uVar4];
    uVar3 = 0;
  }
  if (bVar1 != 0 && uVar3 == 0) {
    *(byte *)(param_1 + 0x55) = bVar1;
  }
  return;
}
