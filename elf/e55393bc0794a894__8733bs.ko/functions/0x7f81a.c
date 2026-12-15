// 功能：实现 rtw_cfg80211_ibss_indicate_connect：初始化、分配或创建对象并建立所需关联；调用 printk、s、rtw_cfg80211_check_bss、warn_slowpath_null、_rtw_memcmp，使用字符串 "%s%sRTW: %s(%s) "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_cfg80211_ibss_indicate_connect
// 地址：0x7f81a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_cfg80211_ibss_indicate_connect(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;

  puVar4 = *(undefined4 **)(param_1 + 0x46dc);
  uVar5 = *puVar4;
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s(%s)\n",&_LC1,&_LC1,"rtw_cfg80211_ibss_indicate_connect",
           *(undefined4 *)(param_1 + 0x463c));
  }
  if (puVar4[1] == 1) {
    iVar1 = rtw_cfg80211_check_bss(param_1);
    if (iVar1 == 0) {
      if ((*(uint *)(param_1 + 0x18) & 0x40) == 0) {
        iVar1 = *(int *)(param_1 + 0x49c);
        if (iVar1 == 0) {
          warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/os_dep/linux/ioctl_cfg80211.c",0x42f);
        }
        iVar2 = _rtw_memcmp(iVar1 + 0x75,param_1 + 0xb4a,0x24);
        if ((iVar2 == 1) && (iVar2 = _rtw_memcmp(iVar1 + 0x6d,param_1 + 0xb42,6), iVar2 == 1)) {
          iVar1 = rtw_cfg80211_inform_bss(param_1,iVar1);
          if ((iVar1 == 0) && (3 < rtw_drv_log_level)) {
            printk("%s%sRTW: %s(%s) inform fail !!\n",&_LC1,&_LC1,
                   "rtw_cfg80211_ibss_indicate_connect",*(undefined4 *)(param_1 + 0x463c));
          }
        }
        else {
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: scanned & pnetwork compare fail\n",&_LC1,&_LC1);
          }
          warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/os_dep/linux/ioctl_cfg80211.c",0x43b);
        }
      }
      else {
        _rtw_memcpy(param_1 + 0x105,param_1 + 0xb3e,0x394);
        if (param_1 + 0x9c == 0) {
          if (rtw_drv_log_level < 4) {
            return;
          }
          printk("%s%sRTW: cur_network is not exist!!!\n",&_LC1,&_LC1);
          return;
        }
        iVar1 = rtw_cfg80211_inform_bss(param_1,param_1 + 0x9c);
        if (iVar1 == 0) {
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: %s(%s) inform fail !!\n",&_LC1,&_LC1,
                   "rtw_cfg80211_ibss_indicate_connect",*(undefined4 *)(param_1 + 0x463c));
          }
        }
        else if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: %s(%s) inform success !!\n",&_LC1,&_LC1,
                 "rtw_cfg80211_ibss_indicate_connect",*(undefined4 *)(param_1 + 0x463c));
        }
      }
      iVar1 = rtw_cfg80211_check_bss(param_1);
      if ((iVar1 == 0) && (rtw_drv_log_level != 0)) {
        printk("%s%sRTW: %s(%s) BSS not found !!\n",&_LC1,&_LC1,"rtw_cfg80211_ibss_indicate_connect"
               ,*(undefined4 *)(param_1 + 0x463c));
      }
    }
    uVar3 = rtw_ch2freq(*(undefined4 *)(param_1 + 0x16d));
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: chan: %d, freq: %d\n",&_LC1,&_LC1,*(undefined4 *)(param_1 + 0x16d),uVar3);
    }
    uVar5 = __ieee80211_get_channel(uVar5,uVar3);
    cfg80211_ibss_joined(*(undefined4 *)(param_1 + 0x463c),param_1 + 0x109,uVar5,0x2080020);
  }
  return;
}
