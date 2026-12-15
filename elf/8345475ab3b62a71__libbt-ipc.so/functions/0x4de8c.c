// 功能：SPP 断开接口：已连接时调用 lib_serial_port_disconnect 并返回0x50。
// 名称：btAPI_SPP_Disconnect
// 地址：0x4de8c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 btAPI_SPP_Disconnect(void)

{
  if (DAT_00135258 == 3) {
    lib_serial_port_disconnect(DAT_00135264);
    return 0x50;
  }
  return 0x53;
}
