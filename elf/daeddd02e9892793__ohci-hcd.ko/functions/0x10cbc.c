// 功能：调用 DataSynchronizationBarrier 执行数据同步屏障。
// 名称：ohci_get_port_status_from_register
// 地址：0x10cbc
// 组件：ohci-hcd.ko
// 反编译器：Ghidra 12.2

undefined4 ohci_get_port_status_from_register(int param_1)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x188) + 0x54);
  DataSynchronizationBarrier(0xf);
  printk(&_LC15,uVar1);
  return uVar1;
}
