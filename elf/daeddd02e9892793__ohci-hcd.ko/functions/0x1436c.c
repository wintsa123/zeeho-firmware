// 功能：实现 ohci_platform_remove：清理、释放相关资源或注销对象；调用 device_remove_file、kthread_stop、usb_unregister_notify、usb_remove_hcd、iounmap，操作全局量 DAT_00017464，读写参数对象字段。
// 名称：ohci_platform_remove
// 地址：0x1436c
// 组件：ohci-hcd.ko
// 反编译器：Ghidra 12.2

void ohci_platform_remove(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x5c);
  device_remove_file(param_1 + 0x10,&_LANCHOR2,param_3,param_4,param_4);
  device_remove_file(param_1 + 0x10,&DAT_00017464);
  kthread_stop(*(undefined4 *)(iVar1 + 0x428));
  usb_unregister_notify(iVar1 + 0x42c);
  usb_remove_hcd(iVar1);
  iounmap(*(undefined4 *)(iVar1 + 0xb4));
  __release_region(&iomem_resource,*(undefined4 *)(iVar1 + 0xb8),*(undefined4 *)(iVar1 + 0xbc));
  usb_put_hcd(iVar1);
  *(undefined4 *)(param_1 + 0x5c) = 0;
  return;
}
