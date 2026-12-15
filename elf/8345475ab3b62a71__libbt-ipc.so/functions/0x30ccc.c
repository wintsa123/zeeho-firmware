// 功能：通过过程链接表转发对 hci_init 的调用。
// 名称：hci_init
// 地址：0x30ccc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void hci_init(void)

{
  hci_init();
  return;
}
