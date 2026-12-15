// 功能：实现 rtw_suspend_normal：处理相关业务逻辑；调用 printk、s、rtw_btcoex_SuspendNotify、rtw_mi_netif_caroff_qstop、rtw_mi_suspend_free_assoc_resource，使用字符串 "%s%sRTW: ==> %s(%s) entry.... "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_suspend_normal
// 地址：0x6c3c0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_suspend_normal(int param_1)

{
  int iVar1;

  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: ==> %s(%s) entry....\n",&_LC0,&_LC0,"rtw_suspend_normal",
           *(undefined4 *)(param_1 + 0x46a4));
  }
  rtw_btcoex_SuspendNotify(param_1,1);
  rtw_mi_netif_caroff_qstop(param_1);
  rtw_mi_suspend_free_assoc_resource(param_1);
  iVar1 = rtw_hal_check_ips_status(param_1);
  if (((iVar1 == 1) || (*(int *)(*(int *)(param_1 + 0x14) + 0xc30) == 2)) &&
     (rtw_drv_log_level != 0)) {
    printk("%s%sRTW: %s: ### ERROR #### driver in IPS ####ERROR###!!!\n",&_LC0,&_LC0,
           "rtw_suspend_normal");
  }
  rtw_dev_unload(param_1);
  sdio_deinit(*(undefined4 *)(param_1 + 0x14));
  sdio_free_irq(*(undefined4 *)(param_1 + 0x14));
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: <== %s(%s) exit....\n",&_LC0,&_LC0,"rtw_suspend_normal",
           *(undefined4 *)(param_1 + 0x46a4));
  }
  return 1;
}
