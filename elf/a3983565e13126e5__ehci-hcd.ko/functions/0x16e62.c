// 功能：实现 Test_FEATURE_EHCI：检查条件或比较数据并返回判断结果；调用 printk、Ehci_Init_var、USB_transfer、msleep、kthread_should_stop，使用字符串 "Test_FEATURE_EHCI "，包含循环遍历，读写参数对象字段。
// 名称：Test_FEATURE_EHCI
// 地址：0x16e62
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

void Test_FEATURE_EHCI(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;

  printk("Test_FEATURE_EHCI\n");
  Ehci_Init_var(param_1);
  do {
    printk(">>> Ehci_Host_Setup...\n");
    uVar1 = setup_dma_init;
    iVar2 = qtd_setup;
    setup_dma = setup_dma_init;
    *(undefined4 *)(qtd_setup + 8) = 0x88e80;
    *(undefined4 *)(iVar2 + 0xc) = uVar1;
    USB_transfer(param_1,iVar2,uVar1,8);
    msleep(15000);
    printk(">>> Ehci_Host_In...\n");
    uVar1 = in_dma_init;
    iVar2 = qtd_in;
    in_dma = in_dma_init;
    *(uint *)(qtd_in + 8) = transfer_lenth << 0x10 | 0x80008d80;
    *(undefined4 *)(iVar2 + 0xc) = uVar1;
    USB_transfer(param_1);
    printk(">>> Ehci_Host_Out...\n");
    uVar1 = out_dma;
    iVar2 = qtd_out;
    *(undefined4 *)(qtd_out + 8) = 0x80008c80;
    USB_transfer(param_1,iVar2,uVar1,0);
    iVar2 = kthread_should_stop();
  } while (iVar2 == 0);
  Ehci_unInit_var(param_1);
  return;
}
