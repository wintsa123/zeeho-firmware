// 功能：实现 cfg80211_rtw_del_key：处理相关业务逻辑；调用 printk、s，使用字符串 "%s%sRTW: %s(%s) key_index=%d, addr=%pM "，根据条件分支处理，读写参数对象字段。
// 名称：cfg80211_rtw_del_key
// 地址：0x7b0c4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
cfg80211_rtw_del_key
          (undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;

  iVar1 = *(int *)(param_2 + 0x480);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s(%s) key_index=%d, addr=%pM\n",&_LC1,&_LC1,"cfg80211_rtw_del_key",param_2,
           param_3,param_5);
  }
  if (param_3 == *(int *)(iVar1 + 0x1758)) {
    *(undefined1 *)(iVar1 + 0x29ed) = 0;
  }
  return 0;
}
