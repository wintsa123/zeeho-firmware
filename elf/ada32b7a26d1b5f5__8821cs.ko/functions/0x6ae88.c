// 功能：实现 rtw_os_ndev_deinit：清理、释放相关资源或注销对象；调用 rtw_os_ndev_unregister、rtw_os_ndev_free。
// 名称：rtw_os_ndev_deinit
// 地址：0x6ae88
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_os_ndev_deinit(undefined4 param_1)

{
  rtw_os_ndev_unregister();
  rtw_os_ndev_free(param_1);
  return;
}
