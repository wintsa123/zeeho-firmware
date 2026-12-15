// 功能：实现 cfg80211_wext_siwessid：处理相关业务逻辑；调用 cfg80211_ibss_wext_siwessid、cfg80211_mgd_wext_siwessid，根据条件分支处理，读写参数对象字段。
// 名称：cfg80211_wext_siwessid
// 地址：0x2c454
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cfg80211_wext_siwessid(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(param_1 + 0x1cc) + 4);
  if (iVar1 == 1) {
    cfg80211_ibss_wext_siwessid();
    return;
  }
  if (iVar1 == 2) {
    cfg80211_mgd_wext_siwessid(param_1);
  }
  return;
}
