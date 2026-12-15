// 功能：查询串口实例当前是否可发送 RFCOMM 数据（空实例返回，非空转调底层按信道发送能力检查）。
// 名称：lib_serial_port_can_send
// 地址：0x6df3c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void lib_serial_port_can_send(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  rfcomm_can_send_packet_now();
  return;
}
