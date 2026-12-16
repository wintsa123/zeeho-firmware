// 功能：将调用转交给 hci_can_send_acl_packet_now，不传入参数。
// 名称：l2cap_can_send_fixed_channel_packet_now
// 地址：0x5e5f8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void l2cap_can_send_fixed_channel_packet_now(void)

{
  hci_can_send_acl_packet_now();
  return;
}
