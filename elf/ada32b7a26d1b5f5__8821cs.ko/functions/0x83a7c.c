// 功能：实现 rtw_cfg80211_set_is_roch：设置、写入或发送数据；调用 rtw_mi_update_iface_status，读写参数对象字段。
// 名称：rtw_cfg80211_set_is_roch
// 地址：0x83a7c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_cfg80211_set_is_roch(int param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined1 *)(param_1 + 0x40e0) = param_2;
  rtw_mi_update_iface_status(param_1 + 0x18,0,param_3,0x40e0,param_4);
  return;
}
