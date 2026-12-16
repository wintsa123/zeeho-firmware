// 功能：实现 ehci_disable_ASE：清理、释放相关资源或注销对象；调用 DataSynchronizationBarrier，根据条件分支处理，读写参数对象字段。
// 名称：ehci_disable_ASE
// 地址：0x10150
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

void ehci_disable_ASE(int param_1)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 0x1c0) & 0xffffffdf;
  *(uint *)(param_1 + 0x1c0) = uVar1;
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x1c5) << 0x1a)) {
    DataSynchronizationBarrier(0xe);
    **(uint **)(param_1 + 0xa8) = uVar1;
  }
  DataSynchronizationBarrier(0xf);
  return;
}
