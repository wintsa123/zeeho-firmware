// 功能：实现 rtw_phydm_watchdog：处理相关业务逻辑；调用 printk、rtw_mi_check_fwstate、rtw_mi_check_status、odm_cmn_info_update、rtw_btcoex_IsBtDisabled，使用字符串 "%s%sRTW: %s skip due to hw_init_completed == …"，并访问全局量 LAB_000a825e，根据条件分支处理。
// 名称：rtw_phydm_watchdog
// 地址：0xa80b4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_phydm_watchdog(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;

  iVar4 = *(int *)(param_1 + 0x4558);
  if (*(char *)(iVar4 + 0x24) != '\x01') {
    if (rtw_drv_log_level < 5) {
      return;
    }
    printk("%s%sRTW: %s skip due to hw_init_completed == FALSE\n",&_LC2,&_LC2,"rtw_phydm_watchdog");
    return;
  }
  iVar1 = rtw_mi_check_fwstate(param_1,0x800);
  *(bool *)(iVar4 + 0x82ec) = iVar1 != 0;
  iVar1 = rtw_mi_check_status(param_1,1);
  if (iVar1 != 0) {
    iVar1 = rtw_mi_check_status(param_1,10);
    iVar3 = iVar4 + 0x4178;
    odm_cmn_info_update(iVar3,0x5d,1,0);
    odm_cmn_info_update(iVar3,0x5f,iVar1 != 0,0);
    iVar1 = rtw_btcoex_IsBtDisabled(param_1);
    odm_cmn_info_update(iVar3,0x68,iVar1 != 1,0);
    if (*(char *)(iVar4 + 0x82ec) == '\0') {
      iVar1 = rtw_mi_stayin_union_ch_chk(param_1);
      if (iVar1 == 0) {
        uVar5 = 0;
        if (1 < rtw_drv_log_level) {
          printk("%s%sRTW: ERROR [RFK-CHK] RF-K not allowed due to ld_iface not stayin union ch\n",
                 &_LC2,&_LC2);
        }
      }
      else {
        uVar5 = 1;
      }
    }
    else if (rtw_drv_log_level < 5) {
      uVar5 = 0;
    }
    else {
      printk("%s%sRTW: [RFK-CHK] RF-K not allowed due to ifaces under site-survey\n",&_LC2,&_LC2);
      uVar5 = 0;
    }
    halrf_cmn_info_set(iVar3,3,uVar5 ^ 1,0);
    halrf_cmn_info_set(iVar3,4,1,0);
    goto LAB_000a825e;
  }
  iVar3 = iVar4 + 0x4178;
  odm_cmn_info_update(iVar3,0x5d,0,0);
  odm_cmn_info_update(iVar3,0x5f,0,0);
  iVar1 = rtw_btcoex_IsBtDisabled(param_1);
  odm_cmn_info_update(iVar3,0x68,iVar1 != 1,0);
  halrf_cmn_info_set(iVar3,3,0,0);
  halrf_cmn_info_set(iVar3,4,0,0);
  uVar5 = 0xc;
  if (*(char *)(*(int *)(param_1 + 0x14) + 0x108) == '\0') {
LAB_000a81c4:
    if (4 < rtw_drv_log_level) {
      printk("%s%sRTW: %s tx_low_rate (unlinked to any AP)=0x%x\n",&_LC2,&_LC2,
             "_rtw_phydm_pwr_tracking_rate_check",uVar5);
    }
  }
  else {
    iVar7 = *(int *)(param_1 + 0x4558);
    iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 0x104);
    if ((iVar1 == 0) || (iVar2 = rtw_is_adapter_up(iVar1), iVar2 == 0)) {
      uVar5 = 0xc;
      goto LAB_000a81c4;
    }
    if (*(int *)(iVar1 + 0x43dc) == 0) {
      uVar6 = (uint)*(byte *)(iVar1 + 0xf62);
      if (uVar6 != 0xff) goto LAB_000a82c2;
      uVar5 = uVar6;
    }
    else {
      uVar6 = 0xc;
LAB_000a82c2:
      uVar5 = uVar6;
      if (((0xe < *(byte *)(iVar7 + 0x48)) && (uVar6 < 0x17)) && ((0x400814U >> uVar6 & 1) != 0)) {
        uVar5 = 0xff;
      }
    }
    if (4 < rtw_drv_log_level) {
      printk("%s%sRTW: %s i=%d if_tx_rate =0x%x\n",&_LC2,&_LC2,"_rtw_phydm_pwr_tracking_rate_check",
             0,uVar6);
      if (uVar5 == 0xff) {
        uVar5 = 0xc;
      }
      goto LAB_000a81c4;
    }
    if (uVar5 != 0xff) goto LAB_000a81c4;
    uVar5 = 0xc;
  }
  halrf_cmn_info_set(iVar3,5,uVar5,0);
LAB_000a825e:
  if (param_2 == 0) {
    phydm_watchdog(iVar4 + 0x4178);
  }
  else {
    phydm_watchdog_lps(iVar4 + 0x4178);
  }
  rtw_acs_update_current_info(param_1);
  return;
}
