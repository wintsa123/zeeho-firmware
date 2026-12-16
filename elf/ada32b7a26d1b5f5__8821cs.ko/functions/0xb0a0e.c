// 功能：实现 phy_switch_wireless_band_8821c：处理相关业务逻辑；调用 rtw_btcoex_wifionly_switchband_notify、rtw_btcoex_switchband_notify、config_phydm_switch_band_8821c、printk、warn_slowpath_null，使用字符串 "%s%sRTW: ERROR %s: config_phydm_switch_band_8…"，根据条件分支处理，读写参数对象字段。
// 名称：phy_switch_wireless_band_8821c
// 地址：0xb0a0e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phy_switch_wireless_band_8821c(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x4558);
  bVar1 = *(byte *)(iVar4 + 0x44);
  uVar3 = (uint)(0xe < *(byte *)(iVar4 + 0x48));
  if (bVar1 != uVar3) {
    *(uint *)(iVar4 + 0x44) = uVar3;
    if (*(char *)(iVar4 + 0x781) == '\0') {
      rtw_btcoex_wifionly_switchband_notify();
    }
    else if (*(char *)(param_1 + 0x740) == '\0') {
      rtw_btcoex_switchband_notify(0);
    }
    else {
      rtw_btcoex_switchband_notify(1);
    }
    iVar2 = config_phydm_switch_band_8821c(iVar4 + 0x4178,*(undefined1 *)(iVar4 + 0x48));
    if (iVar2 == 0) {
      if (1 < rtw_drv_log_level) {
        printk("%s%sRTW: ERROR %s: config_phydm_switch_band_8821c fail\n",&_LC2,&_LC2,
               "phy_switch_wireless_band_8821c");
      }
      warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/hal/rtl8821c/rtl8821c_phy.c",0x2dc);
    }
    else {
      phy_set_bb_swing_by_band_8821c(param_1,*(undefined1 *)(iVar4 + 0x44),(uint)bVar1);
    }
  }
  return;
}
