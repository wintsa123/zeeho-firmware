// 功能：设置 BLE GATT 事件掩码的占位实现：记录 gattId 与掩码日志后返回 0。
// 名称：BleGattMgr_SetEventMask
// 地址：0x38300
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 BleGattMgr_SetEventMask(undefined4 param_1,undefined4 param_2)

{
  bw_debug("[IF]\t","%s gattId %d enventmask 0x%x","BleGattMgr_SetEventMask",param_1,param_2);
  return 0;
}
