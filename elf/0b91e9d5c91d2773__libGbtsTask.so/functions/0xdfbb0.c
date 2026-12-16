// 功能：通过过程链接表转发对 dm_hci_interface_deinit 的调用。
// 名称：dm_hci_interface_deinit
// 地址：0xdfbb0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_hci_interface_deinit(void)

{
  dm_hci_interface_deinit();
  return;
}
