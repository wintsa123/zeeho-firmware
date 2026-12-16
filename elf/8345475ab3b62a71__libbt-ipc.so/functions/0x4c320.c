// 功能：断开 BLE 外设连接：状态≥3时调用 lib_gap_disconnect_by_handle，返回0x50。
// 名称：btAPI_Peripheral_Disconnect
// 地址：0x4c320
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 btAPI_Peripheral_Disconnect(void)

{
  if ((int)thePeripheral._8_4_ < 3) {
    return 0x53;
  }
  lib_gap_disconnect_by_handle(thePeripheral._20_2_);
  return 0x50;
}
