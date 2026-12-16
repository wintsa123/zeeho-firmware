// 功能：初始化 module。
// 名称：init_module
// 地址：0x117048
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int init_module(void)

{
  int iVar1;

  if (rtw_drv_log_level != 0) {
    printk("%s%sRTW: module init start\n",&_LC0,&_LC0);
  }
  dump_drv_version(0);
  if (rtw_drv_log_level != 0) {
    printk("%s%sRTW: rtl8821cs BT-Coex version = %s\n",&_LC0,&_LC0,"COEX20210319-5555");
  }
  iVar1 = platform_wifi_power_on();
  if (iVar1 == 0) {
    DAT_0017fed0 = 1;
    rtw_suspend_lock_init();
    rtw_drv_proc_init();
    rtw_ndev_notifier_register();
    rtw_inetaddr_notifier_register();
    iVar1 = sdio_register_driver(&PTR_s_rtl8821cs_0017fe80);
    if (iVar1 != 0) {
      DAT_0017fed0 = 0;
      rtw_suspend_lock_uninit();
      rtw_drv_proc_deinit();
      rtw_ndev_notifier_unregister();
      rtw_inetaddr_notifier_unregister();
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s: register driver failed!!(%d)\n",&_LC0,&_LC0,"rtw_drv_entry",iVar1);
      }
      platform_wifi_power_off();
    }
  }
  else if (rtw_drv_log_level < 4) {
    iVar1 = -1;
  }
  else {
    printk("%s%sRTW: %s: power on failed!!(%d)\n",&_LC0,&_LC0,"rtw_drv_entry",iVar1);
    iVar1 = -1;
  }
  if (rtw_drv_log_level != 0) {
    printk("%s%sRTW: module init ret=%d\n",&_LC0,&_LC0,iVar1);
  }
  return iVar1;
}
