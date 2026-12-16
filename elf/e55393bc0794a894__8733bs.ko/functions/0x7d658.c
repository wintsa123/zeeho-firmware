// 功能：实现 cfg80211_rtw_get_txpower：查询、读取或获取所需数据；调用 software_udf、rtw_get_oper_txpwr_max_mbm、printk、s、rtw_adapter_get_oper_txpwr_max_mbm，使用字符串 "%s%sRTW: %s(%s) total max: %d mbm "，根据条件分支处理，读写参数对象字段。
// 名称：cfg80211_rtw_get_txpower
// 地址：0x7d658
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 cfg80211_rtw_get_txpower(int param_1,int param_2,int *param_3)

{
  code *pcVar1;
  int iVar2;
  int iVar3;

  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x7d6a8);
    (*pcVar1)();
  }
  if ((param_2 == 0) || (*(int *)(param_2 + 0x10) == 0)) {
    iVar2 = rtw_get_oper_txpwr_max_mbm(*(undefined4 *)(param_1 + 0x260),1);
    if (3 < rtw_drv_log_level) {
      iVar3 = *(int *)(param_1 + 0x104);
      if (iVar3 == 0) {
        iVar3 = *(int *)(param_1 + 0xe0);
      }
      printk("%s%sRTW: %s(%s) total max: %d mbm\n",&_LC1,&_LC1,"cfg80211_rtw_get_txpower",iVar3,
             iVar2);
    }
  }
  else {
    iVar3 = *(int *)(*(int *)(param_2 + 0x10) + 0x480);
    iVar2 = rtw_adapter_get_oper_txpwr_max_mbm(iVar3,1);
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s(%s) total max: %d mbm\n",&_LC1,&_LC1,"cfg80211_rtw_get_txpower",
             *(undefined4 *)(iVar3 + 0x463c),iVar2);
    }
  }
  *param_3 = (int)(short)(iVar2 / 100);
  return 0;
}
