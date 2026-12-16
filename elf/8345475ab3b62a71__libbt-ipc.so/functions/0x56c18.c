// 功能：返回表达式 *(undefined2 *)(DAT_00159b68 + 0x330) 的值。
// 名称：hci_max_acl_data_packet_length
// 地址：0x56c18
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined2 hci_max_acl_data_packet_length(void)

{
  return *(undefined2 *)(DAT_00159b68 + 0x330);
}
