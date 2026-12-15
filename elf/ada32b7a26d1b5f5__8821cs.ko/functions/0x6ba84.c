// 功能：实现 rtw_os_ndevs_register：初始化、分配或创建对象并建立所需关联；调用 rtw_cfg80211_dev_res_register、rtw_os_ndev_register、warn_slowpath_null、rtw_os_ndev_unregister、rtw_cfg80211_dev_res_unregister，使用字符串 "wlan%d"，根据条件分支处理，包含循环遍历。
// 名称：rtw_os_ndevs_register
// 地址：0x6ba84
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_os_ndevs_register(int param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x104);
  iVar1 = rtw_cfg80211_dev_res_register();
  if (iVar1 == 1) {
    if (*(char *)(param_1 + 0x108) != '\0') {
      iVar1 = 0;
      do {
        if (iVar1 < 1) {
          iVar2 = *(int *)(param_1 + 0x104 + iVar1 * 4);
          if (iVar2 != 0) {
            if (*(char *)(iVar2 + 0x47dc) == '\0') {
              pcVar3 = (char *)(iVar4 + 0x2f20);
            }
            else {
              pcVar3 = (char *)(iVar4 + 0x2f30);
              if (*(char *)(iVar2 + 0x47dc) != '\x01') {
                pcVar3 = "wlan%d";
              }
            }
            iVar2 = rtw_os_ndev_register(iVar2,pcVar3);
            if (iVar2 != 1) {
              warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/os_dep/linux/os_intfs.c",0xecc);
              if ((iVar1 == 0) && (*(int *)(param_1 + 0x104) != 0)) {
                rtw_os_ndev_unregister();
              }
              rtw_cfg80211_dev_res_unregister(param_1);
              return iVar2;
            }
          }
        }
        else {
          if (1 < rtw_drv_log_level) {
            printk("%s%sRTW: ERROR %s %d >= CONFIG_IFACE_NUMBER(%d)\n",&_LC0,&_LC0,
                   "rtw_os_ndevs_register",iVar1,1);
          }
          warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/os_dep/linux/os_intfs.c",0xeb5);
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 < (int)(uint)*(byte *)(param_1 + 0x108));
    }
    iVar1 = 1;
  }
  else {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/os_dep/linux/os_intfs.c",0xeac);
    iVar1 = 0;
  }
  return iVar1;
}
