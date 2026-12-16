// 功能：实现 USB_transfer：处理相关业务逻辑；调用 printk、DataSynchronizationBarrier，使用字符串 ">>> USB_transfer... "，根据条件分支处理，包含循环遍历。
// 名称：USB_transfer
// 地址：0x16d44
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void USB_transfer(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;

  printk(">>> USB_transfer...\n");
  printk("qh->hw->hw_next = 0x%08x\n",*(undefined4 *)*qh);
  piVar1 = qh;
  *(undefined4 *)(*qh + 0xc) = param_2[0xd];
  *(undefined4 *)(*piVar1 + 0x10) = *param_2;
  *(undefined4 *)(*piVar1 + 0x14) = param_2[1];
  *(undefined4 *)(*piVar1 + 0x1c) = param_2[3];
  *(undefined4 *)(*piVar1 + 0x20) = param_2[4];
  *(undefined4 *)(*piVar1 + 0x24) = param_2[5];
  *(undefined4 *)(*piVar1 + 0x28) = param_2[6];
  *(undefined4 *)(*piVar1 + 0x2c) = param_2[7];
  *(undefined4 *)(*piVar1 + 0x18) = param_2[2];
  DataSynchronizationBarrier(0xf);
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x1c5) << 0x1a)) {
    DataSynchronizationBarrier(0xe);
    **(uint **)(param_1 + 0xa8) = **(uint **)(param_1 + 0xa8) & 0xffffffef | 0x20;
  }
  DataSynchronizationBarrier(0xf);
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x1c5) << 0x1a)) {
    DataSynchronizationBarrier(0xe);
    **(uint **)(param_1 + 0xa8) = **(uint **)(param_1 + 0xa8) | 0x40;
  }
  iVar2 = 6;
  while (iVar2 = iVar2 + -1, iVar2 != 0) {
    (*_dma_release_from_coherent)(0xccccb60);
  }
  DataSynchronizationBarrier(0xf);
  if (((int)(**(uint **)(param_1 + 0xa8) << 0x1a) < 0) &&
     (-1 < (int)((uint)*(byte *)(param_1 + 0x1c5) << 0x1a))) {
    DataSynchronizationBarrier(0xe);
    **(uint **)(param_1 + 0xa8) = **(uint **)(param_1 + 0xa8) & 0xffffffdf;
  }
  while (DataSynchronizationBarrier(0xf), *(int *)(*(int *)(param_1 + 0xa8) + 4) << 0x10 < 0) {
    (*_dma_release_from_coherent)(0x68db8);
  }
  printk("<<< USB_transfer...\n");
  return;
}
