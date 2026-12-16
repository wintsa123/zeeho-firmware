// 功能：实现 rtw_os_ndev_free：清理、释放相关资源或注销对象；调用 rtw_cfg80211_ndev_res_free、rtw_free_netdev，根据条件分支处理，读写参数对象字段。
// 名称：rtw_os_ndev_free
// 地址：0x6abac
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_os_ndev_free(int param_1)

{
  rtw_cfg80211_ndev_res_free();
  if (*(int *)(param_1 + 0x46a4) != 0) {
    rtw_free_netdev();
    *(undefined4 *)(param_1 + 0x46a4) = 0;
  }
  return;
}
