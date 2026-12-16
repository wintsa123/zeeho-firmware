// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：cleanup_module
// 地址：0x17408
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

void cleanup_module(void)

{
  platform_driver_unregister(&PTR_ehci_platform_probe_0001a63c);
  disableIRQinterrupts();
  usb_hcds_loaded = usb_hcds_loaded & 0xfffffffb;
  return;
}
