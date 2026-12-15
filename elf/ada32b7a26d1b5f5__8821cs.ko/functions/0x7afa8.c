// 功能：实现 cfg80211_rtw_change_bss：处理相关业务逻辑；调用 printk、s，使用字符串 "%s%sRTW: %s(%s) "，根据条件分支处理，读写参数对象字段。
// 名称：cfg80211_rtw_change_bss
// 地址：0x7afa8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 cfg80211_rtw_change_bss(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_2 + 0x480);
  if (rtw_drv_log_level < 4) {
    if (*(int *)(param_3 + 0x14) == -1) {
      return 0;
    }
  }
  else {
    uVar1 = *(undefined4 *)(iVar2 + 0x46a4);
    printk("%s%sRTW: %s(%s)\n",&_LC1,&_LC1,"cfg80211_rtw_change_bss",uVar1);
    if (*(int *)(param_3 + 0x14) == -1) {
      return 0;
    }
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: ap_isolate=%d\n",&_LC1,&_LC1,*(int *)(param_3 + 0x14),uVar1);
    }
  }
  *(bool *)(iVar2 + 0x6c8) = *(int *)(param_3 + 0x14) != 0;
  return 0;
}
