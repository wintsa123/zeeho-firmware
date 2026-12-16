// 功能：实现 EXhalbtcoutsrc_scan_notify：解析输入并执行相应处理流程；调用 FUN_000a651c、rtw_btc_ex_scan_notify，根据条件分支处理，读写参数对象字段。
// 名称：EXhalbtcoutsrc_scan_notify
// 地址：0xa8a26
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void EXhalbtcoutsrc_scan_notify(int param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_000a651c();
  if ((iVar1 != 0) &&
     (*(int *)(param_1 + 0x330) = *(int *)(param_1 + 0x330) + 1, *(char *)(param_1 + 0x30e) == '\0')
     ) {
    GLBtcWiFiInScanState = param_2 != 0;
    rtw_btc_ex_scan_notify(param_1);
  }
  return;
}
