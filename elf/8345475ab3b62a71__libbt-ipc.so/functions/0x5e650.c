// 功能：将调用转交给 hci_reserve_packet_buffer，不传入参数。
// 名称：l2cap_reserve_packet_buffer
// 地址：0x5e650
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void l2cap_reserve_packet_buffer(void)

{
  hci_reserve_packet_buffer();
  return;
}
