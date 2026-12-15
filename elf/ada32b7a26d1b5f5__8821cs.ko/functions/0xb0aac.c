// 功能：实现 rtl8821c_switch_chnl_and_set_bw：设置、写入或发送数据；调用 printk、ATOMIC_READ、phy_switch_wireless_band_8821c、config_phydm_switch_channel_8821c、warn_slowpath_null，使用字符串 "%s%sRTW: [%s] bSwChnl=%d, ch=%d, bSetChnlBW=%…"，根据条件分支处理，读写参数对象字段。
// 名称：rtl8821c_switch_chnl_and_set_bw
// 地址：0xb0aac
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtl8821c_switch_chnl_and_set_bw(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;

  iVar5 = *(int *)(param_1 + 0x4558);
  if ((*(char *)(param_1 + 0x47d6) != '\0') && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [%s] bSwChnl=%d, ch=%d, bSetChnlBW=%d, bw=%d\n",&_LC2,&_LC2,
           "rtl8821c_switch_chnl_and_set_bw",*(undefined1 *)(iVar5 + 0x59),
           *(undefined1 *)(iVar5 + 0x48),*(undefined1 *)(iVar5 + 0x5a),*(undefined4 *)(iVar5 + 0x40)
          );
  }
  iVar2 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4);
  if ((iVar2 == 1) || (iVar2 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 8), iVar2 == 1)) {
    *(undefined1 *)(iVar5 + 0x4f) = 0;
  }
  else {
    iVar2 = iVar5 + 0x4178;
    phy_switch_wireless_band_8821c(param_1);
    if (*(char *)(iVar5 + 0x59) != '\0') {
      iVar3 = config_phydm_switch_channel_8821c(iVar2,*(undefined1 *)(iVar5 + 0x48));
      *(undefined1 *)(iVar5 + 0x59) = 0;
      if (iVar3 == 0) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: %s: config_phydm_switch_channel_8821c fail\n",&_LC2,&_LC2,
                 "rtl8821c_switch_chnl_and_set_bw");
        }
        warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/hal/rtl8821c/rtl8821c_phy.c",0x306);
        return;
      }
    }
    phydm_config_kfree(iVar2,*(undefined1 *)(iVar5 + 0x48));
    if (*(char *)(iVar5 + 0x5a) != '\0') {
      iVar3 = *(int *)(param_1 + 0x4558);
      if (*(int *)(iVar3 + 0x40) == 2) {
        uVar7 = *(uint *)(iVar3 + 0x4c) & 0xffff00;
        if (uVar7 == 0x10100) {
          uVar6 = 4;
        }
        else if (uVar7 == 0x10200) {
          uVar6 = 2;
        }
        else if (uVar7 == 0x20100) {
          uVar6 = 1;
        }
        else if (uVar7 == 0x20200) {
          uVar6 = 3;
        }
        else if (*(char *)(iVar3 + 0x4e) == '\x01') {
          uVar6 = 10;
        }
        else if (*(char *)(iVar3 + 0x4e) == '\x02') {
          uVar6 = 9;
        }
        else if (rtw_drv_log_level < 4) {
          uVar6 = 0;
        }
        else {
          printk("%s%sRTW: SCMapping: DONOT CARE Mode Setting\n",&_LC2,&_LC2);
          uVar6 = 0;
        }
      }
      else if (*(int *)(iVar3 + 0x40) == 1) {
        if (*(char *)(iVar3 + 0x4d) == '\x02') {
          uVar6 = 1;
        }
        else if (*(char *)(iVar3 + 0x4d) == '\x01') {
          uVar6 = 2;
        }
        else if (rtw_drv_log_level < 4) {
          uVar6 = 0;
        }
        else {
          printk("%s%sRTW: SCMapping: DONOT CARE Mode Setting\n",&_LC2,&_LC2);
          uVar6 = 0;
        }
      }
      else {
        uVar6 = 0;
      }
      uVar1 = *(undefined1 *)(*(int *)(param_1 + 0x4558) + 0x48);
      uVar7 = *(uint *)(*(int *)(param_1 + 0x4558) + 0x40);
      iVar3 = rtw_halmac_set_bandwidth(*(undefined4 *)(param_1 + 0x14),uVar1,uVar6,uVar7 & 0xff);
      if ((iVar3 != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s(%s): (channel=%d, pri_ch_idx=%d, bw=%d) fail\n",&_LC2,&_LC2,
               "mac_switch_bandwidth",*(undefined4 *)(param_1 + 0x46a4),uVar1,uVar6,uVar7 & 0xff);
      }
      iVar2 = config_phydm_switch_bandwidth_8821c(iVar2,uVar6,*(undefined4 *)(iVar5 + 0x40));
      *(undefined1 *)(iVar5 + 0x5a) = 0;
      if (iVar2 == 0) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: %s: config_phydm_switch_bandwidth_8821c fail\n",&_LC2,&_LC2,
                 "rtl8821c_switch_chnl_and_set_bw");
        }
        warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/hal/rtl8821c/rtl8821c_phy.c",0x31a);
        return;
      }
    }
    rtw_hal_set_tx_power_level(param_1,*(undefined1 *)(iVar5 + 0x48));
    if ((*(char *)(iVar5 + 0x82e9) == '\x01') || (*(char *)(param_1 + 0x2af5) == '\x01')) {
      uVar6 = _rtw_get_current_time();
      rtw_phydm_iqk_trigger(param_1);
      if (3 < rtw_drv_log_level) {
        uVar4 = *(undefined4 *)(param_1 + 0x46a4);
        uVar1 = *(undefined1 *)(iVar5 + 0x48);
        uVar6 = _rtw_get_passing_time_ms(uVar6);
        printk("%s%sRTW: %s switch CH(%d) DO IQK : %d ms\n",&_LC2,&_LC2,uVar4,uVar1,uVar6);
      }
      *(undefined1 *)(iVar5 + 0x82e9) = 0;
    }
  }
  return;
}
