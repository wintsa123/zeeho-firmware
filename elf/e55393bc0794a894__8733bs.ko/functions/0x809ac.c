// 功能：实现 rtw_cfg80211_indicate_sta_disassoc：处理相关业务逻辑；调用 printk、s、cfg80211_del_sta_sinfo，使用字符串 "%s%sRTW: %s(%s) "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_cfg80211_indicate_sta_disassoc
// 地址：0x809ac
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_cfg80211_indicate_sta_disassoc(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 0x463c);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s(%s)\n",&_LC1,&_LC1,"rtw_cfg80211_indicate_sta_disassoc",uVar1);
  }
  cfg80211_del_sta_sinfo(uVar1,param_2,0,0x2080020);
  return;
}
