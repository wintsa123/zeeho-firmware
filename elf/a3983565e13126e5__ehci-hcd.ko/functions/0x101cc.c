// 功能：调用 DataSynchronizationBarrier 执行数据同步屏障。
// 名称：ehci_port_handed_over
// 地址：0x101cc
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

uint ehci_port_handed_over(int param_1,int param_2)

{
  DataSynchronizationBarrier(0xf);
  return *(uint *)(*(int *)(param_1 + 0x230) + (param_2 + 0x10) * 4) & 0x2000;
}
