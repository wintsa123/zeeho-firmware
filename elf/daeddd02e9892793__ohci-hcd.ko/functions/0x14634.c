// 功能：初始化 module。
// 名称：init_module
// 地址：0x14634
// 组件：ohci-hcd.ko
// 反编译器：Ghidra 12.2

int init_module(void)

{
  int iVar1;
  undefined4 in_r3;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  byte in_Q;

  iVar1 = usb_disabled();
  cVar4 = iVar1 < 0;
  cVar5 = iVar1 == 0;
  cVar2 = '\x01';
  cVar3 = '\0';
  if ((bool)cVar5) {
    printk(&_LC140,"ohci_hcd");
    disableIRQinterrupts();
    usb_hcds_loaded = usb_hcds_loaded | 2;
    DAT_00017684 = debugfs_create_dir(&_LC141,usb_debug_root,
                                      (uint)(byte)(cVar4 << 4 | cVar5 << 3 | cVar2 << 2 | cVar3 << 1
                                                  | in_Q) << 0x1b,&usb_debug_root,in_r3);
    if (DAT_00017684 == 0) {
      iVar1 = -2;
    }
    else {
      iVar1 = __platform_driver_register(&PTR_ohci_platform_probe_0001747c,&__this_module);
      if (-1 < iVar1) {
        hcd_init_finish_flag = 1;
        __wake_up(&hcd_init_queue,1,1,0);
        __wake_up(ioremap,1,1,0);
        printk(&_LC142);
        return iVar1;
      }
      debugfs_remove(DAT_00017684);
    }
    DAT_00017684 = 0;
    disableIRQinterrupts();
    usb_hcds_loaded = usb_hcds_loaded & 0xfffffffd;
  }
  else {
    iVar1 = -0x13;
  }
  return iVar1;
}
