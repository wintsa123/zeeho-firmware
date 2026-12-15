// 功能：实现 sd_intf_stop：清理、释放相关资源或注销对象；调用 printk、rtw_hal_disable_interrupt、sdio_free_irq，使用字符串 "%s%sRTW: ERROR %s: padapter is NULL! "，根据条件分支处理，读写参数对象字段。
// 名称：sd_intf_stop
// 地址：0x6cdec
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void sd_intf_stop(int param_1)

{
  if (param_1 == 0) {
    if (1 < rtw_drv_log_level) {
      printk("%s%sRTW: ERROR %s: padapter is NULL!\n",&_LC0,&_LC0,"sd_intf_stop");
    }
  }
  else {
    rtw_hal_disable_interrupt();
    sdio_free_irq(*(undefined4 *)(param_1 + 0x14));
  }
  return;
}
