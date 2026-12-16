// 功能：实现 rtw_os_ndevs_alloc：初始化、分配或创建对象并建立所需关联；调用 rtw_cfg80211_dev_res_alloc、rtw_os_ndev_alloc、warn_slowpath_null、rtw_os_ndev_free、rtw_cfg80211_dev_res_free，使用字符串 "../sdk/wifi/drivers/rtl8821cs/os_dep/linux/os…"，根据条件分支处理，包含循环遍历。
// 名称：rtw_os_ndevs_alloc
// 地址：0x6ae98
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_os_ndevs_alloc(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = rtw_cfg80211_dev_res_alloc();
  if (iVar1 == 1) {
    if (*(char *)(param_1 + 0x108) != '\0') {
      iVar1 = 0;
      do {
        if (iVar1 < 1) {
          iVar2 = *(int *)(param_1 + 0x104 + iVar1 * 4);
          if (((iVar2 != 0) && (*(int *)(iVar2 + 0x46a4) == 0)) &&
             (iVar2 = rtw_os_ndev_alloc(), iVar2 != 1)) {
            warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/os_dep/linux/os_intfs.c",0x92b);
            if (((iVar1 == 0) && (*(int *)(param_1 + 0x104) != 0)) &&
               (*(int *)(*(int *)(param_1 + 0x104) + 0x46a4) != 0)) {
              rtw_os_ndev_free();
            }
            rtw_cfg80211_dev_res_free(param_1);
            return iVar2;
          }
        }
        else {
          if (1 < rtw_drv_log_level) {
            printk("%s%sRTW: ERROR %s %d >= CONFIG_IFACE_NUMBER(%d)\n",&_LC0,&_LC0,
                   "rtw_os_ndevs_alloc",iVar1,1);
          }
          warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/os_dep/linux/os_intfs.c",0x91d);
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 < (int)(uint)*(byte *)(param_1 + 0x108));
    }
    iVar1 = 1;
  }
  else {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/os_dep/linux/os_intfs.c",0x914);
    iVar1 = 0;
  }
  return iVar1;
}
