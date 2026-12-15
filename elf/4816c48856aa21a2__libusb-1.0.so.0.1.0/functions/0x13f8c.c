// 功能：实现 libusb_attach_kernel_driver：处理相关业务逻辑；调用 block、FUN_00013230、ioctl、__errno_location，使用字符串 "libusb_attach_kernel_driver"，根据条件分支处理，读写参数对象字段。
// 名称：libusb_attach_kernel_driver
// 地址：0x13f8c
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00013fd0) */

undefined4 libusb_attach_kernel_driver(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  local_18 = param_2;
  FUN_00013230(0,4,"libusb_attach_kernel_driver","interface %d");
  if (*(int *)(*(int *)(param_1 + 0x24) + 0x50) == 0) {
    return 0xfffffffc;
  }
  local_18 = 0x5517;
  uStack_14 = 0;
  uStack_1c = param_2;
  iVar1 = ioctl(*(int *)(param_1 + 0x2c),0xc00c5512,&uStack_1c);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    iVar3 = *piVar2;
    if (iVar3 != 0x3d) {
      if (iVar3 == 0x16) {
        return 0xfffffffe;
      }
      if (iVar3 == 0x13) {
        return 0xfffffffc;
      }
      if (iVar3 == 0x10) {
        return 0xfffffffa;
      }
      FUN_00013230(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1c),1,"op_attach_kernel_driver",
                   "attach failed error %d errno %d",iVar1,iVar3);
      return 0xffffff9d;
    }
  }
  else if (iVar1 != 0) {
    return 0;
  }
  return 0xfffffffb;
}
