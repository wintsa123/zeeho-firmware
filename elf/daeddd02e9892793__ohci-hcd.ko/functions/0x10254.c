// 功能：实现 ohci_shutdown：清理、释放相关资源或注销对象；调用 disableIRQinterrupts、DataSynchronizationBarrier，读写参数对象字段。
// 名称：ohci_shutdown
// 地址：0x10254
// 组件：ohci-hcd.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ohci_shutdown(int param_1)

{
  disableIRQinterrupts();
  DataSynchronizationBarrier(0xe);
  *(undefined4 *)(*(int *)(param_1 + 0x188) + 0x14) = 0xffffffff;
  DataSynchronizationBarrier(0xe);
  *(undefined4 *)(*(int *)(param_1 + 0x188) + 8) = 1;
  DataSynchronizationBarrier(0xf);
  (*_dma_release_from_coherent)(0x20c498);
  DataSynchronizationBarrier(0xe);
  *(undefined4 *)(*(int *)(param_1 + 0x188) + 0x34) = *(undefined4 *)(param_1 + 0x3d4);
  *(undefined4 *)(param_1 + 0x344) = 0;
  return;
}
