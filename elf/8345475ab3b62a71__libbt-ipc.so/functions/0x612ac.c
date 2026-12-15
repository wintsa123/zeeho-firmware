// 功能：初始化 L2CAP 协议层：清零全局状态，预置固定信道/服务链表项，注册 HCI 事件与 ACL 数据回调并关闭可连接模式控制。
// 名称：l2cap_init
// 地址：0x612ac
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void l2cap_init(void)

{
  memset(&DAT_0015a2c4,0,0x7c);
  DAT_0015a300 = 0;
  DAT_0015a2f4 = 2;
  DAT_0015a2f0 = 1;
  linked_list_add(&DAT_0015a2e4,&DAT_0015a2ec);
  DAT_0015a308 = 3;
  DAT_0015a30c = 4;
  linked_list_add(&DAT_0015a2e4,&DAT_0015a304);
  DAT_0015a31c = 3;
  DAT_0015a320 = 6;
  linked_list_add(&DAT_0015a2e4,&DAT_0015a318);
  DAT_0015a33c = 0x5f915;
  hci_add_event_handler(&DAT_0015a338);
  hci_register_acl_packet_handler(&LAB_00060610_1);
  lib_gap_connectable_control(0);
  return;
}
