// 功能：实现 rtw_cfg80211_external_auth_status：处理相关业务逻辑；调用 printk、s、rtw_get_stainfo、FUN_0007b220、__local_bh_enable_ip，使用字符串 "%s%sRTW: %s(%s) "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_cfg80211_external_auth_status
// 地址：0x83d92
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_cfg80211_external_auth_status(undefined4 param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  uint uVar5;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;

  iVar4 = *(int *)(param_2 + 0x480);
  if ((3 < rtw_drv_log_level) &&
     (local_30 = param_2,
     printk("%s%sRTW: %s(%s)\n",&_LC1,&_LC1,"rtw_cfg80211_external_auth_status"),
     3 < rtw_drv_log_level)) {
    local_30 = (uint)*(ushort *)(param_3 + 0xc);
    printk("%s%sRTW: SAE: action: %u, status: %u\n",&_LC1,&_LC1,*param_3);
    if ((*(short *)(param_3 + 0xc) == 0) && (3 < rtw_drv_log_level)) {
      local_20 = (uint)*(byte *)((int)param_3 + 9);
      local_24 = (uint)*(byte *)(param_3 + 2);
      local_28 = (uint)*(byte *)((int)param_3 + 7);
      local_2c = (uint)*(byte *)((int)param_3 + 6);
      local_30 = (uint)*(byte *)((int)param_3 + 5);
      printk("%s%sRTW: bssid: %02x:%02x:%02x:%02x:%02x:%02x\n",&_LC1,&_LC1,
             *(undefined1 *)(param_3 + 1));
      if (3 < rtw_drv_log_level) {
        if (*(char *)((int)param_3 + 0x2a) == '\0') {
          puVar3 = &_LC1;
        }
        else {
          puVar3 = (undefined *)((int)param_3 + 10);
        }
        printk("%s%sRTW: SSID: [%s]\n",&_LC1,&_LC1,puVar3);
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: suite: 0x%08x\n",&_LC1,&_LC1,param_3[0xb]);
        }
      }
    }
  }
  iVar1 = rtw_get_stainfo(iVar4 + 0x13b8,param_3 + 1);
  if (iVar1 != 0) {
    if (*(short *)(param_3 + 0xc) == 0) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: station match\n",&_LC1,&_LC1);
      }
      *(uint *)(iVar1 + 0x200) = *(uint *)(iVar1 + 0x200) & 0xfffffeff | 0x400;
      *(undefined4 *)(iVar1 + 0xbd8) = *(undefined4 *)(iVar4 + 0x1500);
      FUN_0007b220(param_2,param_3 + 1,(int)param_3 + 0x32);
      *(int *)(((uint)&local_30 & 0xffffe000) + 4) =
           *(int *)(((uint)&local_30 & 0xffffe000) + 4) + 0x200;
      if ((*(int *)(iVar1 + 0xd30) == 0) || (*(int *)(iVar1 + 0xd2c) == 0)) {
        __local_bh_enable_ip(0x83e6e,0x200);
        return;
      }
      iVar2 = dbg_rtw_zmalloc(*(int *)(iVar1 + 0xd30),1,"rtw_cfg80211_external_auth_status",0x2971);
      uVar5 = 0;
      if (iVar2 != 0) {
        _rtw_memcpy(iVar2,*(undefined4 *)(iVar1 + 0xd2c),*(undefined4 *)(iVar1 + 0xd30));
        uVar5 = *(uint *)(iVar1 + 0xd30);
      }
      local_30 = 0x2977;
      dbg_rtw_mfree(*(undefined4 *)(iVar1 + 0xd2c),*(undefined4 *)(iVar1 + 0xd30),1,
                    "rtw_cfg80211_external_auth_status");
      *(undefined4 *)(iVar1 + 0xd2c) = 0;
      *(undefined4 *)(iVar1 + 0xd30) = 0;
      __local_bh_enable_ip(0x83e6e,0x200);
      if (iVar2 == 0) {
        return;
      }
      rtw_ps_deny(iVar4,6);
      iVar1 = _rtw_pwr_wakeup(iVar4,2000,"rtw_cfg80211_external_auth_status");
      if (iVar1 == 1) {
        rtw_mi_set_scan_deny(iVar4,1000);
        rtw_mi_scan_abort(iVar4,1);
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: SAE: Tx auth Confirm\n",&_LC1,&_LC1);
        }
        local_28 = 1;
        local_2c = 0;
        local_30 = uVar5;
        rtw_mgnt_tx_cmd(iVar4,*(undefined1 *)(iVar4 + 0x710),1,iVar2);
      }
      rtw_ps_deny_cancel(iVar4,6);
      local_30 = 0x298c;
      dbg_rtw_mfree(iVar2,uVar5,1,"rtw_cfg80211_external_auth_status");
      return;
    }
    if (*(short *)(param_3 + 0xc) == 1) {
      rtw_cfg80211_indicate_sta_disassoc(iVar4,iVar1 + 0x21,1);
      return;
    }
  }
  *(char *)(iVar4 + 0x1e57) = (char)*(undefined2 *)(param_3 + 0xc);
  return;
}
