// 功能：建立 BLE GATT 连接：将目标蓝牙地址转字符串并发送 AT+LECONN=<地址>,0。
// 名称：BleGattMgr_Connect
// 地址：0x37f34
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint BleGattMgr_Connect(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;

  uVar1 = bd_addr_to_str(param_2);
  bw_debug("[IF]\t","%s,%s,%d,%d","BleGattMgr_Connect",uVar1,param_3,param_4);
  uVar1 = bd_addr_to_str(param_2);
  uVar2 = send_at_cmd("%s=%s,0","AT+LECONN",uVar1);
  return uVar2 >> 0x1f;
}
