// 功能：实现 cfg80211_rtw_flush_pmksa：复制、移动或整理数据；调用 printk、s、_rtw_memset，使用字符串 "%s%sRTW: %s(%s) "，根据条件分支处理，读写参数对象字段。
// 名称：cfg80211_rtw_flush_pmksa
// 地址：0x790e2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void cfg80211_rtw_flush_pmksa(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_2 + 0x480);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s(%s)\n",&_LC1,&_LC1,"cfg80211_rtw_flush_pmksa",param_2);
  }
  _rtw_memset(iVar1 + 0x2594,0,0x400);
  *(undefined1 *)(iVar1 + 0x2994) = 0;
  return;
}
