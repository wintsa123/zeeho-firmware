// 功能：实现 rtl8733b_switch_chnl_and_set_bw：设置、写入或发送数据；调用 printk、ATOMIC_READ、rtw_halmac_set_bandwidth、s、config_phydm_switch_bandwidth_8733b，使用字符串 "%s%sRTW: [%s] bSwChnl=%d, ch=%d, bSetChnlBW=%…"，并访问全局量 LAB_000ae74c，根据条件分支处理。
// 名称：rtl8733b_switch_chnl_and_set_bw
// 地址：0xae6d4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtl8733b_switch_chnl_and_set_bw(int param_1)

{
  undefined1 uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;

  iVar5 = *(int *)(param_1 + 0x44f0);
  if ((*(char *)(param_1 + 0x476e) != '\0') && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [%s] bSwChnl=%d, ch=%d, bSetChnlBW=%d, bw=%d\n",&_LC1,&_LC1,
           "rtl8733b_switch_chnl_and_set_bw",*(undefined1 *)(iVar5 + 0x59),
           *(undefined1 *)(iVar5 + 0x48),*(undefined1 *)(iVar5 + 0x5a),*(undefined4 *)(iVar5 + 0x40)
          );
  }
  iVar3 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4);
  if ((iVar3 == 1) || (iVar3 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 8), iVar3 == 1)) {
    *(undefined1 *)(iVar5 + 0x4f) = 0;
    return;
  }
  iVar3 = *(int *)(param_1 + 0x44f0);
  uVar8 = (uint)(0xe < *(byte *)(iVar5 + 0x48));
  if (uVar8 == *(byte *)(iVar3 + 0x44)) {
    iVar6 = iVar3 + 0x3e98;
    bVar2 = false;
LAB_000ae74c:
    if (*(char *)(iVar3 + 0x59) == '\0') {
LAB_000ae754:
      if (*(char *)(iVar3 + 0x5a) != '\0') {
        iVar4 = *(int *)(param_1 + 0x44f0);
        if (*(int *)(iVar4 + 0x40) == 2) {
          uVar8 = *(uint *)(iVar4 + 0x4c) & 0xffff00;
          if (uVar8 == 0x10100) {
            uVar7 = 4;
          }
          else if (uVar8 == 0x10200) {
            uVar7 = 2;
          }
          else if (uVar8 == 0x20100) {
            uVar7 = 1;
          }
          else if (uVar8 == 0x20200) {
            uVar7 = 3;
          }
          else if (*(char *)(iVar4 + 0x4e) == '\x01') {
            uVar7 = 10;
          }
          else if (*(char *)(iVar4 + 0x4e) == '\x02') {
            uVar7 = 9;
          }
          else if (rtw_drv_log_level < 4) {
            uVar7 = 0;
          }
          else {
            printk("%s%sRTW: SCMapping: DONOT CARE Mode Setting\n",&_LC1,&_LC1);
            uVar7 = 0;
          }
        }
        else if (*(int *)(iVar4 + 0x40) == 1) {
          if (*(char *)(iVar4 + 0x4d) == '\x02') {
            uVar7 = 1;
          }
          else if (*(char *)(iVar4 + 0x4d) == '\x01') {
            uVar7 = 2;
          }
          else if (rtw_drv_log_level < 4) {
            uVar7 = 0;
          }
          else {
            printk("%s%sRTW: SCMapping: DONOT CARE Mode Setting\n",&_LC1,&_LC1);
            uVar7 = 0;
          }
        }
        else {
          uVar7 = 0;
        }
        uVar1 = *(undefined1 *)(*(int *)(param_1 + 0x44f0) + 0x48);
        uVar8 = *(uint *)(*(int *)(param_1 + 0x44f0) + 0x40);
        iVar4 = rtw_halmac_set_bandwidth(*(undefined4 *)(param_1 + 0x14),uVar1,uVar7,uVar8 & 0xff);
        if ((iVar4 != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: %s(%s): (channel=%d, pri_ch_idx=%d, bw=%d) fail\n",&_LC1,&_LC1,
                 "mac_switch_bandwidth",*(undefined4 *)(param_1 + 0x463c),uVar1,uVar7,uVar8 & 0xff);
        }
        iVar6 = config_phydm_switch_bandwidth_8733b(iVar6,uVar7,*(undefined4 *)(iVar3 + 0x40));
        *(undefined1 *)(iVar3 + 0x5a) = 0;
        if (iVar6 == 0) {
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: %s: config_phydm_switch_bandwidth_8733b fail\n",&_LC1,&_LC1,
                   "switch_chnl_and_set_bw_by_drv");
          }
          warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/hal/rtl8733b/rtl8733b_phy.c",0x335);
        }
      }
    }
    else {
      iVar4 = config_phydm_switch_channel_8733b(iVar6,*(undefined1 *)(iVar3 + 0x48));
      *(undefined1 *)(iVar3 + 0x59) = 0;
      if (iVar4 != 0) goto LAB_000ae754;
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s: config_phydm_switch_channel_8733b fail\n",&_LC1,&_LC1,
               "switch_chnl_and_set_bw_by_drv");
      }
      warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/hal/rtl8733b/rtl8733b_phy.c",0x322);
    }
    if (!bVar2) goto LAB_000ae764;
  }
  else {
    *(uint *)(iVar3 + 0x44) = uVar8;
    iVar3 = *(int *)(param_1 + 0x44f0);
    iVar6 = iVar3 + 0x3e98;
    iVar4 = config_phydm_switch_band_8733b(iVar6,*(undefined1 *)(iVar3 + 0x48));
    bVar2 = true;
    if (iVar4 != 0) goto LAB_000ae74c;
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s: config_phydm_switch_band_8733b fail\n",&_LC1,&_LC1,
             "switch_chnl_and_set_bw_by_drv");
    }
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/hal/rtl8733b/rtl8733b_phy.c",0x316);
  }
  if (*(char *)(iVar5 + 0x4a5) == '\0') {
    rtw_btcoex_wifionly_switchband_notify(param_1);
  }
  else if (*(char *)(param_1 + 0x6f8) == '\0') {
    rtw_btcoex_switchband_notify(0,*(undefined1 *)(iVar5 + 0x44));
  }
  else {
    rtw_btcoex_switchband_notify(1,*(undefined1 *)(iVar5 + 0x44));
  }
LAB_000ae764:
  if (*(char *)(iVar5 + 0x38f8) != '\x01') {
    phydm_config_kfree(iVar5 + 0x3e98,*(undefined1 *)(iVar5 + 0x48));
    odm_clear_txpowertracking_state(iVar5 + 0x3e98);
  }
  rtw_hal_set_tx_power_level(param_1,*(undefined1 *)(iVar5 + 0x48));
  if ((*(char *)(iVar5 + 0xa2d1) == '\x01') || (*(char *)(param_1 + 0x2a9d) == '\x01')) {
    rtw_phydm_iqk_trigger(param_1);
    *(undefined1 *)(iVar5 + 0xa2d1) = 0;
  }
  return;
}
