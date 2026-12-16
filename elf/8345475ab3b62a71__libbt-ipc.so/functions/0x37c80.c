// 功能：注销 BLE 扫描回调：参数非空时清空全局回调（伪代码中写入 mBTSppCbk）。
// 名称：BleMgr_unregScanCallback
// 地址：0x37c80
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* BleMgr_unregScanCallback(void (**)(BTAddr_*, BleEventType_e, void*)) */

undefined4 BleMgr_unregScanCallback(_func_void_BTAddr__ptr_BleEventType_e_void_ptr *param_1)

{
  bw_debug("[IF]\t","%s","BleMgr_unregScanCallback");
  if (param_1 != (_func_void_BTAddr__ptr_BleEventType_e_void_ptr *)0x0) {
    mBTSppCbk = 0;
  }
  return 0;
}
