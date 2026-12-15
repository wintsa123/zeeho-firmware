// 功能：调用 DataSynchronizationBarrier 执行数据同步屏障。
// 名称：ehci_get_port_status_from_register
// 地址：0x10d7c
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

undefined4 ehci_get_port_status_from_register(int param_1)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x230) + 0x44);
  DataSynchronizationBarrier(0xf);
  printk(&_LC3,uVar1);
  return uVar1;
}
