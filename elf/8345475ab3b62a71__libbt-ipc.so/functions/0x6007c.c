// 功能：发送连接无关 L2CAP 包：检查 ACL 可发送性、预留缓冲、复制负载并调用 l2cap_send_prepared_connectionless。
// 名称：l2cap_send_connectionless
// 地址：0x6007c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4
l2cap_send_connectionless(undefined4 param_1,undefined4 param_2,void *param_3,size_t param_4)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = hci_can_send_acl_packet_now();
  if (iVar2 == 0) {
    return 0x59;
  }
  hci_reserve_packet_buffer();
  iVar2 = hci_get_outgoing_packet_buffer();
  memcpy((void *)(iVar2 + 8),param_3,param_4);
  uVar1 = l2cap_send_prepared_connectionless(param_1,param_2,param_4,param_4);
  return uVar1;
}
