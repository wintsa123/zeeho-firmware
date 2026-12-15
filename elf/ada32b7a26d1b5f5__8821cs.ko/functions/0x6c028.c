// 功能：实现 rtw_dev_unload：清理、释放相关资源或注销对象；调用 printk、s、ATOMIC_SET、rtw_ack_tx_done、rtw_intf_stop，使用字符串 "%s%sRTW: ==> %s(%s) "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_dev_unload
// 地址：0x6c028
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_dev_unload(int param_1)

{
  int iVar1;
  int iVar2;

  if (*(int *)(param_1 + 0x46bc) == 1) {
    iVar2 = *(int *)(param_1 + 0x14);
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: ==> %s(%s)\n",&_LC0,&_LC0,"rtw_dev_unload",*(undefined4 *)(param_1 + 0x46a4))
      ;
    }
    ATOMIC_SET(*(int *)(param_1 + 0x14) + 8,1);
    if (*(int *)(param_1 + 0x11f0) != 0) {
      rtw_ack_tx_done(param_1 + 0x1098,9);
    }
    rtw_intf_stop(param_1);
    rtw_stop_drv_threads(param_1);
    iVar1 = ATOMIC_READ(param_1 + 0xff8);
    if (iVar1 == 1) {
      if (1 < rtw_drv_log_level) {
        printk("%s%sRTW: ERROR cmd_thread not stop !!\n",&_LC0,&_LC0);
      }
      warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/os_dep/linux/os_intfs.c",0x12f7);
    }
    iVar1 = rtw_hal_check_ips_status(param_1);
    if ((iVar1 == 1) || (*(int *)(iVar2 + 0xc30) == 2)) {
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: %s: driver in IPS-FWLPS\n",&_LC0,&_LC0,"rtw_dev_unload");
      }
      *(int *)(iVar2 + 0x48) = *(int *)(iVar2 + 0x48) + 1;
    }
    else if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: %s: driver not in IPS\n",&_LC0,&_LC0,"rtw_dev_unload");
    }
    iVar1 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4);
    if (iVar1 != 1) {
      rtw_btcoex_IpsNotify(param_1,*(undefined1 *)(iVar2 + 0xbd6));
      rtw_hal_deinit(param_1);
      ATOMIC_SET(*(int *)(param_1 + 0x14) + 4,1);
    }
    *(undefined4 *)(param_1 + 0x46bc) = 0;
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: <== %s(%s)\n",&_LC0,&_LC0,"rtw_dev_unload",*(undefined4 *)(param_1 + 0x46a4))
      ;
    }
  }
  else if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s: bup==_FALSE\n",&_LC0,&_LC0,"rtw_dev_unload");
  }
  rtw_cancel_all_timer(param_1);
  return;
}
