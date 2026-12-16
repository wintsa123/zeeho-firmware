// 功能：将调用转交给 linked_list_iterator_init。
// 名称：hci_connections_get_iterator
// 地址：0x56378
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void hci_connections_get_iterator(undefined4 param_1)

{
  linked_list_iterator_init(param_1,DAT_00159b68 + 0x7c);
  return;
}
