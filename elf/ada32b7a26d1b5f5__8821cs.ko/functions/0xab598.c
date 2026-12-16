// 功能：实现 EXhalbtcoutsrc_scan_notify：解析输入并执行相应处理流程；调用 FUN_000a8fe0、ex_halbtc8821c2ant_scan_notify、ex_halbtc8821c1ant_scan_notify，根据条件分支处理，读写参数对象字段。
// 名称：EXhalbtcoutsrc_scan_notify
// 地址：0xab598
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void EXhalbtcoutsrc_scan_notify(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;

  iVar1 = FUN_000a8fe0();
  if (((iVar1 != 0) &&
      (*(int *)(param_1 + 0x32c) = *(int *)(param_1 + 0x32c) + 1, *(char *)(param_1 + 0x30a) == '\0'
      )) && (GLBtcWiFiInScanState = param_2 != 0,
            (byte)(*(char *)(*(int *)(*(int *)(param_1 + 4) + 0x14) + 1) - 0x23U) < 3)) {
    if (*(char *)(param_1 + 10) == '\x02') {
      ex_halbtc8821c2ant_scan_notify(param_1,GLBtcWiFiInScanState,extraout_r2,2,param_4);
    }
    else if (*(char *)(param_1 + 10) == '\x01') {
      ex_halbtc8821c1ant_scan_notify(param_1,GLBtcWiFiInScanState);
    }
  }
  return;
}
