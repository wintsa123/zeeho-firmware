// 功能：断开 BLE GATT 连接：记录地址与服务参数后发送 AT+LEDISC 并返回失败标志。
// 名称：BleGattMgr_Disconnect
// 地址：0x37f88
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint BleGattMgr_Disconnect(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;

  uVar1 = bd_addr_to_str(param_2);
  bw_debug("[IF]\t","%s,%s,%d","BleGattMgr_Disconnect",uVar1,param_3);
  uVar2 = send_at_cmd("%s","AT+LEDISC");
  return uVar2 >> 0x1f;
}
