// 功能：AAP 断开接口：已连接时调用 lib_serial_port_disconnect 并返回0x50。
// 名称：btAPI_AAP_Disconnect
// 地址：0x4e7f8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 btAPI_AAP_Disconnect(void)

{
  if (DAT_00138328 == 3) {
    lib_serial_port_disconnect(DAT_00138334);
    return 0x50;
  }
  return 0x53;
}
