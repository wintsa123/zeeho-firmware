// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nl80211_iftype_to_rtw_mlme_state、nl80211_iftype_to_rtw_network_type、warn_slowpath_null、printk、s，使用字符串 "../sdk/wifi/drivers/rtl8821cs/os_dep/linux/io…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000800ea
// 地址：0x800ea
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_000800ea(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x4744);
  uVar3 = *(undefined4 *)(iVar4 + 4);
  uVar1 = nl80211_iftype_to_rtw_mlme_state(uVar3);
  if ((uVar1 & *(uint *)(param_1 + 0x18)) == 0) {
    iVar2 = nl80211_iftype_to_rtw_network_type(uVar3);
    if (iVar2 == 3) {
      warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/os_dep/linux/ioctl_cfg80211.c",0x301);
      if (rtw_drv_log_level < 3) {
        uVar3 = 0;
      }
      else {
        printk("%s%sRTW: WARN %s(%s) iftype:%u is not support\n",&_LC1,&_LC1,
               "rtw_cfg80211_sync_iftype",*(undefined4 *)(param_1 + 0x46a4),
               *(undefined4 *)(iVar4 + 4));
        uVar3 = 0;
      }
    }
    else {
      iVar4 = _rtw_pwr_wakeup(param_1,2000,"rtw_cfg80211_sync_iftype");
      if (iVar4 == 0) {
        uVar3 = 0;
        if (2 < rtw_drv_log_level) {
          printk("%s%sRTW: WARN %s(%s) call rtw_pwr_wakeup fail\n",&_LC1,&_LC1,
                 "rtw_cfg80211_sync_iftype",*(undefined4 *)(param_1 + 0x46a4));
        }
      }
      else {
        rtw_set_802_11_infrastructure_mode(param_1,iVar2,0);
        rtw_setopmode_cmd(param_1,iVar2,2);
        uVar3 = 1;
      }
    }
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}
