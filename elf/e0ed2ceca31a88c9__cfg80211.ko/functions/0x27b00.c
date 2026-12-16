// 功能：实现 cfg80211_tx_mlme_mgmt：处理相关业务逻辑；调用 warn_slowpath_null、FUN_00027970、FUN_000279f8，使用字符串 "net/wireless/mlme.c"，根据条件分支处理，读写参数对象字段。
// 名称：cfg80211_tx_mlme_mgmt
// 地址：0x27b00
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cfg80211_tx_mlme_mgmt(int param_1,ushort *param_2,uint param_3,undefined4 param_4)

{
  if (param_3 < 2) {
    warn_slowpath_null("net/wireless/mlme.c",0xad,param_3,param_4,param_4);
    return;
  }
  if ((*param_2 & 0xfc) == 0xc0) {
    FUN_00027970(*(undefined4 *)(param_1 + 0x1cc));
    return;
  }
  FUN_000279f8();
  return;
}
