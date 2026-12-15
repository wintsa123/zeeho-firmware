// 功能：实现 cfg80211_wext_giwessid：处理相关业务逻辑；调用 cfg80211_ibss_wext_giwessid、cfg80211_mgd_wext_giwessid，根据条件分支处理，读写参数对象字段。
// 名称：cfg80211_wext_giwessid
// 地址：0x2c42c
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cfg80211_wext_giwessid(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x1cc);
  *(undefined4 *)(param_3 + 4) = 0;
  iVar1 = *(int *)(iVar1 + 4);
  if (iVar1 == 1) {
    cfg80211_ibss_wext_giwessid();
    return;
  }
  if (iVar1 == 2) {
    cfg80211_mgd_wext_giwessid(param_1);
  }
  return;
}
