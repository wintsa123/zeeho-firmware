// 功能：为串口实例请求 RFCOMM 立即发送机会。
// 名称：lib_serial_port_send_request
// 地址：0x6df50
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void lib_serial_port_send_request(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  rfcomm_request_can_send_now_event();
  return;
}
