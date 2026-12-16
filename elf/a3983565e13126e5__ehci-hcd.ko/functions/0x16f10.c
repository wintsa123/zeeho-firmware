// 功能：实现 ehci_usb_logo_test：检查条件或比较数据并返回判断结果；调用 printk、DataSynchronizationBarrier、msleep、kthread_should_stop、Test_FEATURE_EHCI，使用字符串 ">>> usb_logo_test ... "，并访问全局量 LAB_000170e0，按多分支选择处理路径。
// 名称：ehci_usb_logo_test
// 地址：0x16f10
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ehci_usb_logo_test(int param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;

  printk(">>> usb_logo_test ...\n");
  while (DataSynchronizationBarrier(0xf), *(int *)(*(int *)(param_1 + 0x230) + 4) << 0x10 < 0) {
    (*_dma_release_from_coherent)(0x68db8);
  }
  if (param_2 == 0x106) {
    printk("Test_PORT_EHCI\n");
    msleep(15000);
    do {
      DataSynchronizationBarrier(0xf);
      if (-1 < (int)((uint)*(byte *)(param_1 + 0x34d) << 0x1a)) {
        DataSynchronizationBarrier(0xe);
        *(uint *)(*(int *)(param_1 + 0x230) + 0x44) =
             *(uint *)(*(int *)(param_1 + 0x230) + 0x44) | 0x80;
      }
      msleep(15000);
      DataSynchronizationBarrier(0xf);
      if (-1 < (int)((uint)*(byte *)(param_1 + 0x34d) << 0x1a)) {
        DataSynchronizationBarrier(0xe);
        *(uint *)(*(int *)(param_1 + 0x230) + 0x44) =
             *(uint *)(*(int *)(param_1 + 0x230) + 0x44) | 0x40;
      }
      msleep(0x19);
      DataSynchronizationBarrier(0xf);
      if (-1 < (int)((uint)*(byte *)(param_1 + 0x34d) << 0x1a)) {
        DataSynchronizationBarrier(0xe);
        *(uint *)(*(int *)(param_1 + 0x230) + 0x44) =
             *(uint *)(*(int *)(param_1 + 0x230) + 0x44) & 0xffffff3f;
      }
      msleep(15000);
      iVar2 = kthread_should_stop();
    } while (iVar2 == 0);
  }
  else if (param_2 == 0x108) {
    Test_FEATURE_EHCI(param_1 + 0x188);
  }
  DataSynchronizationBarrier(0xf);
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x34d) << 0x1a)) {
    DataSynchronizationBarrier(0xe);
    **(uint **)(param_1 + 0x230) = **(uint **)(param_1 + 0x230) & 0xffffffcf;
  }
  if (param_2 != 0x104) {
    DataSynchronizationBarrier(0xf);
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x34d) << 0x1a)) {
      DataSynchronizationBarrier(0xe);
      *(uint *)(*(int *)(param_1 + 0x230) + 0x44) =
           *(uint *)(*(int *)(param_1 + 0x230) + 0x44) | 0x80;
    }
  }
  DataSynchronizationBarrier(0xf);
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x34d) << 0x1a)) {
    DataSynchronizationBarrier(0xe);
    **(uint **)(param_1 + 0x230) = **(uint **)(param_1 + 0x230) & 0xfffffffe;
  }
  while (DataSynchronizationBarrier(0xf), -1 < *(int *)(*(int *)(param_1 + 0x230) + 4) << 0x13) {
    (*_dma_release_from_coherent)(0x20c498);
  }
  DataSynchronizationBarrier(0xf);
  uVar3 = *(uint *)(*(int *)(param_1 + 0x230) + 0x44) & 0xfff0ffff;
  switch(param_2) {
  case 0x101:
    printk("test se0\n");
    printk("port_status = 0x%08x\n",uVar3 | 0x30000);
    DataSynchronizationBarrier(0xe);
    *(uint *)(*(int *)(param_1 + 0x230) + 0x44) = uVar3 | 0x30000;
    break;
  case 0x102:
    uVar3 = uVar3 | 0x10000;
    pcVar1 = "test J\n";
    goto LAB_000170e0;
  case 0x103:
    uVar3 = uVar3 | 0x20000;
    pcVar1 = "test K\n";
LAB_000170e0:
    printk(pcVar1);
    printk("port_status = 0x%08x\n",uVar3);
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x34d) << 0x1a)) {
      DataSynchronizationBarrier(0xe);
      *(uint *)(*(int *)(param_1 + 0x230) + 0x44) = uVar3;
    }
    break;
  case 0x104:
    printk("test packet\n");
    iVar2 = *(int *)(param_1 + 4);
    printk("port_status = 0x%08x\n",uVar3 | 0x40000);
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)((iVar2 + 0x94) * 0x80 + -0xf7ffff0) = 0xa1;
    break;
  default:
    printk("pid fail\n");
  }
  while (iVar2 = kthread_should_stop(), iVar2 == 0) {
    msleep(0x5dc);
    printk("Test end\n");
  }
  printk("<<< usb_logo_test ...\n");
  return 0;
}
