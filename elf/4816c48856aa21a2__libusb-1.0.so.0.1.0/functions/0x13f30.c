// 功能：实现 libusb_detach_kernel_driver：清理、释放相关资源或注销对象；调用 block、FUN_00013230、FUN_00017b70，使用字符串 "libusb_detach_kernel_driver"，根据条件分支处理，读写参数对象字段。
// 名称：libusb_detach_kernel_driver
// 地址：0x13f30
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00013f74) */

undefined4 libusb_detach_kernel_driver(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  FUN_00013230(0,4,"libusb_detach_kernel_driver","interface %d",param_2);
  if (*(int *)(*(int *)(param_1 + 0x24) + 0x50) == 0) {
    return 0xfffffffc;
  }
  uVar1 = FUN_00017b70(param_1,param_2);
  return uVar1;
}
