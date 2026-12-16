// 功能：实现 rtw_cfg80211_ndev_res_free：清理、释放相关资源或注销对象；调用 rtw_wdev_free，读写参数对象字段。
// 名称：rtw_cfg80211_ndev_res_free
// 地址：0x84744
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_cfg80211_ndev_res_free(int param_1)

{
  rtw_wdev_free(*(undefined4 *)(param_1 + 0x4744));
  *(undefined4 *)(param_1 + 0x4744) = 0;
  return;
}
