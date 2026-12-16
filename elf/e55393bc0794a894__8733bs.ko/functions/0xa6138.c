// 功能：实现 rtw_phydm_watchdog：处理相关业务逻辑；调用 printk、rtw_mi_check_fwstate、rtw_mi_check_status、odm_cmn_info_update、rtw_btcoex_IsBtDisabled，使用字符串 "%s%sRTW: %s skip due to hw_init_completed == …"，并访问全局量 LAB_000a6276，根据条件分支处理。
// 名称：rtw_phydm_watchdog
// 地址：0xa6138
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_phydm_watchdog(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar5 = *(int *)(param_1 + 0x44f0);
  if (*(char *)(iVar5 + 0x24) != '\x01') {
    if (rtw_drv_log_level < 5) {
      return;
    }
    printk("%s%sRTW: %s skip due to hw_init_completed == FALSE\n",&_LC2,&_LC2,"rtw_phydm_watchdog");
    return;
  }
  iVar1 = rtw_mi_check_fwstate(param_1,0x800);
  *(bool *)(iVar5 + 0xa2d4) = iVar1 != 0;
  iVar1 = rtw_mi_check_status(param_1,1);
  if (iVar1 != 0) {
    iVar1 = rtw_mi_check_status(param_1,10);
    iVar7 = iVar5 + 0x3e98;
    odm_cmn_info_update(iVar7,0x5d,1,0);
    odm_cmn_info_update(iVar7,0x5f,iVar1 != 0,0);
    iVar1 = rtw_btcoex_IsBtDisabled(param_1);
    odm_cmn_info_update(iVar7,0x68,iVar1 != 1,0);
    if (*(char *)(iVar5 + 0xa2d4) == '\0') {
      iVar1 = rtw_mi_stayin_union_ch_chk(param_1);
      if (iVar1 == 0) {
        uVar3 = 0;
        if (1 < rtw_drv_log_level) {
          printk("%s%sRTW: ERROR [RFK-CHK] RF-K not allowed due to ld_iface not stayin union ch\n",
                 &_LC2,&_LC2);
        }
      }
      else {
        uVar3 = 1;
      }
    }
    else if (rtw_drv_log_level < 5) {
      uVar3 = 0;
    }
    else {
      printk("%s%sRTW: [RFK-CHK] RF-K not allowed due to ifaces under site-survey\n",&_LC2,&_LC2);
      uVar3 = 0;
    }
    halrf_cmn_info_set(iVar7,3,uVar3 ^ 1,0);
    goto LAB_000a6276;
  }
  iVar7 = iVar5 + 0x3e98;
  odm_cmn_info_update(iVar7,0x5d,0,0);
  odm_cmn_info_update(iVar7,0x5f,0,0);
  iVar1 = rtw_btcoex_IsBtDisabled(param_1);
  odm_cmn_info_update(iVar7,0x68,iVar1 != 1,0);
  halrf_cmn_info_set(iVar7,3,0,0);
  if (*(char *)(*(int *)(param_1 + 0x14) + 0xfc) == '\0') {
    uVar3 = 0xc;
LAB_000a61e8:
    if (4 < rtw_drv_log_level) {
      printk("%s%sRTW: %s tx_low_rate (unlinked to any AP)=0x%x\n",&_LC2,&_LC2,
             "_rtw_phydm_pwr_tracking_rate_check",uVar3);
    }
  }
  else {
    iVar6 = *(int *)(param_1 + 0x44f0);
    iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 0xf8);
    if ((iVar1 == 0) || (iVar2 = rtw_is_adapter_up(iVar1), iVar2 == 0)) {
      uVar3 = 0xc;
      goto LAB_000a61e8;
    }
    if (*(int *)(iVar1 + 0x4374) == 0) {
      uVar4 = (uint)*(byte *)(iVar1 + 0xf1a);
      if (uVar4 != 0xff) goto LAB_000a6320;
      uVar3 = uVar4;
    }
    else {
      uVar4 = 0xc;
LAB_000a6320:
      uVar3 = uVar4;
      if (((0xe < *(byte *)(iVar6 + 0x48)) && (uVar4 < 0x17)) && ((0x400814U >> uVar4 & 1) != 0)) {
        uVar3 = 0xff;
      }
    }
    if (4 < rtw_drv_log_level) {
      printk("%s%sRTW: %s i=%d if_tx_rate =0x%x\n",&_LC2,&_LC2,"_rtw_phydm_pwr_tracking_rate_check",
             0,uVar4);
      if (uVar3 == 0xff) {
        uVar3 = 0xc;
      }
      goto LAB_000a61e8;
    }
    if (uVar3 != 0xff) goto LAB_000a61e8;
    uVar3 = 0xc;
  }
  halrf_cmn_info_set(iVar7,5,uVar3,0);
LAB_000a6276:
  if (param_2 == 0) {
    phydm_watchdog(iVar5 + 0x3e98);
  }
  else {
    phydm_watchdog_lps(iVar5 + 0x3e98);
  }
  return;
}
