// 功能：实现 cfg80211_rtw_change_station：处理相关业务逻辑；调用 printk、s，使用字符串 "%s%sRTW: %s(%s) mac:%02x:%02x:%02x:%02x:%02x:…"，根据条件分支处理，读写参数对象字段。
// 名称：cfg80211_rtw_change_station
// 地址：0x79504
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 cfg80211_rtw_change_station(undefined4 param_1,int param_2,undefined1 *param_3)

{
  if (rtw_drv_log_level < 4) {
    return 0;
  }
  printk("%s%sRTW: %s(%s) mac:%02x:%02x:%02x:%02x:%02x:%02x\n",&_LC1,&_LC1,
         "cfg80211_rtw_change_station",*(undefined4 *)(*(int *)(param_2 + 0x480) + 0x463c),*param_3,
         param_3[1],param_3[2],param_3[3],param_3[4],param_3[5]);
  return 0;
}
