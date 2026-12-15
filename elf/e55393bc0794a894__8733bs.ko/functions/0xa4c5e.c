// 功能：实现 SetHalODMVar：设置、写入或发送数据；调用 printk、STA_、phydm_cmn_sta_info_hook、odm_cmn_info_update、odm_pause_dig，使用字符串 "%s%sRTW: ### Clean STA_(%d) info ### "，并访问全局量 LAB_000a4e2c，按多分支选择处理路径。
// 名称：SetHalODMVar
// 地址：0xa4c5e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void SetHalODMVar(int param_1,undefined4 param_2,char *param_3,uint param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined **ppuVar6;
  int iVar7;
  int iVar8;

  iVar8 = *(int *)(param_1 + 0x44f0);
  iVar7 = iVar8 + 0x3e98;
  switch(param_2) {
  case 0:
    if (param_4 == 0) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: ### Clean STA_(%d) info ###\n",&_LC2,&_LC2,param_3[0x20]);
      }
      param_3[0x18] = '\0';
      param_3[0x19] = '\0';
      phydm_cmn_sta_info_hook(iVar7,param_3[0x20]);
    }
    else {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: ### Set STA_(%d) info ###\n",&_LC2,&_LC2,param_3[0x20]);
      }
      pcVar5 = param_3 + 0x18;
      pcVar5[0] = '\x01';
      pcVar5[1] = '\0';
      phydm_cmn_sta_info_hook(iVar7,param_3[0x20],pcVar5);
    }
    break;
  case 1:
    odm_cmn_info_update(iVar7,0x5a,param_4 & 0xff,0);
    break;
  case 2:
    odm_cmn_info_update(iVar7,0x5b,param_4 & 0xff,0);
    break;
  case 3:
    if (*param_3 == -1) {
      uVar1 = 3;
    }
    else {
      uVar1 = 1;
    }
    odm_pause_dig(iVar7,uVar1,0);
    break;
  case 4:
    uVar1 = rtw_phydm_get_cur_igi();
    uVar2 = rtw_phydm_get_min_rssi(param_1);
    if (param_3 != (char *)0x0) {
      seq_printf(param_3,"============ Rx Info dump ===================\n");
      uVar3 = rtw_dm_get_min_rssi(param_1);
      seq_printf(param_3,"is_linked = %d, rssi_min = %d(%%)(%d(%%)), current_igi = 0x%x\n",
                 *(undefined1 *)(iVar8 + 0x5024),uVar2,uVar3,uVar1);
      uVar1 = rtw_phydm_get_phy_cnt(param_1,1);
      uVar2 = rtw_phydm_get_phy_cnt(param_1,0);
      uVar3 = rtw_phydm_get_phy_cnt(param_1,2);
      seq_printf(param_3,"cnt_cck_fail = %d, cnt_ofdm_fail = %d, Total False Alarm = %d\n",uVar1,
                 uVar2,uVar3);
      if (*(char *)(iVar8 + 0x5024) == '\0') {
        return;
      }
      ppuVar6 = (undefined **)(uint)*(byte *)(iVar8 + 0x507f);
      if (ppuVar6 < (undefined **)0x54) {
        pcVar5 = (&_HDATA_RATE)[(int)ppuVar6];
      }
      else {
        ppuVar6 = &_HDATA_RATE;
        pcVar5 = "UNKNOWN";
      }
      seq_printf(param_3,"rx_rate = %s",pcVar5,ppuVar6,uVar3);
      if ((byte)(*(char *)(*(int *)(param_1 + 0x14) + 1) - 0xfU) < 3) {
        seq_printf(param_3," rssi_a = %d(%%), rssi_b = %d(%%), rssi_c = %d(%%), rssi_d = %d(%%)\n",
                   *(undefined1 *)(iVar8 + 0x5045),*(undefined1 *)(iVar8 + 0x5046),
                   *(undefined1 *)(iVar8 + 0x5047),*(undefined1 *)(iVar8 + 0x5048));
        return;
      }
      seq_printf(param_3," rssi_a = %d(%%), rssi_b = %d(%%)\n",*(undefined1 *)(iVar8 + 0x5045),
                 *(undefined1 *)(iVar8 + 0x5046),uVar3);
      return;
    }
    if ((rtw_drv_log_level == 0) || (printk(&_LC10), rtw_drv_log_level == 0)) {
LAB_000a4e2c:
      if (*(char *)(iVar8 + 0x5024) == '\0') {
        return;
      }
LAB_000a4e3a:
      if (2 < (byte)(*(char *)(*(int *)(param_1 + 0x14) + 1) - 0xfU)) {
        return;
      }
    }
    else {
      uVar3 = rtw_dm_get_min_rssi(param_1);
      printk(&_LC14,*(undefined1 *)(iVar8 + 0x5024),uVar2,uVar3,uVar1);
      if (rtw_drv_log_level == 0) goto LAB_000a4e2c;
      uVar2 = rtw_phydm_get_phy_cnt(param_1,1);
      uVar3 = rtw_phydm_get_phy_cnt(param_1,0);
      uVar4 = rtw_phydm_get_phy_cnt(param_1,2);
      printk(&_LC15,uVar2,uVar3,uVar4,uVar1);
      if (*(char *)(iVar8 + 0x5024) == '\0') {
        return;
      }
      if (rtw_drv_log_level == 0) goto LAB_000a4e3a;
      if (*(byte *)(iVar8 + 0x507f) < 0x54) {
        pcVar5 = (&_HDATA_RATE)[*(byte *)(iVar8 + 0x507f)];
      }
      else {
        pcVar5 = "UNKNOWN";
      }
      printk(&_LC16,pcVar5);
      if (2 < (byte)(*(char *)(*(int *)(param_1 + 0x14) + 1) - 0xfU)) {
        if (rtw_drv_log_level == 0) {
          return;
        }
        printk(&_LC20,*(undefined1 *)(iVar8 + 0x5045),*(undefined1 *)(iVar8 + 0x5046));
        return;
      }
    }
    if (rtw_drv_log_level != 0) {
      printk(&_LC18,*(undefined1 *)(iVar8 + 0x5045),*(undefined1 *)(iVar8 + 0x5046),
             *(undefined1 *)(iVar8 + 0x5047),*(undefined1 *)(iVar8 + 0x5048));
    }
    break;
  case 5:
    rtw_dump_rx_dframe_info(param_1,param_3);
  }
  return;
}
