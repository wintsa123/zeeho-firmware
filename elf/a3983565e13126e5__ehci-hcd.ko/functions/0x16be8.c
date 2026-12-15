// 功能：实现 ehci_platform_remove：清理、释放相关资源或注销对象；调用 device_remove_file、usb_unregister_notify、usb_remove_hcd、iounmap、__release_region，操作全局量 DAT_0001a5cc、DAT_0001a5dc，根据条件分支处理，读写参数对象字段。
// 名称：ehci_platform_remove
// 地址：0x16be8
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

void ehci_platform_remove(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = param_1 + 0x10;
  iVar2 = *(int *)(param_1 + 0x5c);
  if (*(int *)(param_1 + 4) < 3) {
    device_remove_file(iVar1,&DAT_0001a5cc);
    device_remove_file(iVar1,&DAT_0001a5dc);
  }
  device_remove_file(iVar1,&DAT_0001a5ec);
  device_remove_file(iVar1,&DAT_0001a5fc);
  device_remove_file(iVar1,&DAT_0001a60c);
  device_remove_file(iVar1,&DAT_0001a61c);
  device_remove_file(iVar1,&DAT_0001a62c);
  if (*(int *)(param_1 + 4) < 3) {
    usb_unregister_notify(iVar2 + 0x3e4);
  }
  usb_remove_hcd(iVar2);
  iounmap(*(undefined4 *)(iVar2 + 0xb4));
  __release_region(&iomem_resource,*(undefined4 *)(iVar2 + 0xb8),*(undefined4 *)(iVar2 + 0xbc));
  usb_put_hcd(iVar2);
  *(undefined4 *)(param_1 + 0x5c) = 0;
  return;
}
