// 功能：实现 rtw_ndev_destructor：清理、释放相关资源或注销对象；调用 printk、s、dbg_rtw_mfree、free_netdev，使用字符串 "%s%sRTW: %s(%s) "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_ndev_destructor
// 地址：0x6bfce
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_ndev_destructor(int param_1)

{
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s(%s)\n",&_LC0,&_LC0,"rtw_ndev_destructor",param_1);
  }
  if (*(int *)(param_1 + 0x1cc) != 0) {
    dbg_rtw_mfree(*(int *)(param_1 + 0x1cc),0x24c,1,"rtw_ndev_destructor",0x11a6);
  }
  free_netdev(param_1);
  return;
}
