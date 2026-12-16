// 功能：将调用转交给 linked_list_add_tail。
// 名称：hci_add_event_handler
// 地址：0x55d6c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void hci_add_event_handler(undefined4 param_1)

{
  linked_list_add_tail(&DAT_00159b64,param_1);
  return;
}
