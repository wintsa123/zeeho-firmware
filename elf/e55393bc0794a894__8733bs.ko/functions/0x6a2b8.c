// 功能：实现 rtw_inetaddr_notifier_unregister：清理、释放相关资源或注销对象；调用 printk、unregister_inetaddr_notifier、unregister_inet6addr_notifier，使用字符串 "%s%sRTW: %s "，并访问全局量 DAT_00178214，根据条件分支处理。
// 名称：rtw_inetaddr_notifier_unregister
// 地址：0x6a2b8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_inetaddr_notifier_unregister(void)

{
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s\n",&_LC0,&_LC0,"rtw_inetaddr_notifier_unregister");
  }
  unregister_inetaddr_notifier(&DAT_00178214);
  unregister_inet6addr_notifier(&DAT_00178220);
  return;
}
