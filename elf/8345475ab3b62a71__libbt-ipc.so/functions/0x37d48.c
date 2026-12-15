// 功能：注册 BLE GATT 回调：参数非空时保存到全局 mBTGattCbk。
// 名称：BleGattMgr_regGattCallback
// 地址：0x37d48
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4
BleGattMgr_regGattCallback(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bw_debug("[IF]\t","%s","BleGattMgr_regGattCallback",param_4,param_4);
  if (param_1 != 0) {
    mBTGattCbk = param_1;
  }
  return 0;
}
