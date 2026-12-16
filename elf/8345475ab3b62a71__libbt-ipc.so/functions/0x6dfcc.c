// 功能：将调用转交给 rfcomm_disconnect，不传入参数。
// 名称：lib_serial_port_disconnect
// 地址：0x6dfcc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void lib_serial_port_disconnect(void)

{
  rfcomm_disconnect();
  return;
}
