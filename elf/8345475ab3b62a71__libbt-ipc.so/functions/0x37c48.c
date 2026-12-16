// 功能：注册 BLE 扫描回调：参数非空时保存到全局 mBleScanCbk。
// 名称：BleMgr_regScanCallback
// 地址：0x37c48
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* BleMgr_regScanCallback(void (**)(BTAddr_*, BleEventType_e, void*)) */

undefined4 BleMgr_regScanCallback(_func_void_BTAddr__ptr_BleEventType_e_void_ptr *param_1)

{
  bw_debug("[IF]\t","%s","BleMgr_regScanCallback");
  if (param_1 != (_func_void_BTAddr__ptr_BleEventType_e_void_ptr *)0x0) {
    mBleScanCbk = param_1;
  }
  return 0;
}
