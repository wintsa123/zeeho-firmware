// 功能：实现 cfg80211_rtw_abort_scan：处理异常、断言或终止执行流程；调用 software_udf、printk、s、rtw_scan_abort，使用字符串 "%s%sRTW: =>%s(%s) - Abort Scan "，根据条件分支处理，读写参数对象字段。
// 名称：cfg80211_rtw_abort_scan
// 地址：0x7d5d8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void cfg80211_rtw_abort_scan(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;

  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x7d60e);
    (*pcVar1)();
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0x260) + 0xf8);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: =>%s(%s) - Abort Scan\n",&_LC1,&_LC1,"cfg80211_rtw_abort_scan",
           *(undefined4 *)(iVar2 + 0x463c));
  }
  if (*(int *)(param_2 + 4) == 2) {
    rtw_scan_abort(iVar2);
  }
  else if (1 < rtw_drv_log_level) {
    printk("%s%sRTW: ERROR abort scan ignored, iftype(%d)\n",&_LC1,&_LC1);
  }
  return;
}
