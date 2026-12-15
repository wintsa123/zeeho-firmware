// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 ioctl、__errno_location、FUN_00013230，使用字符串 "op_attach_kernel_driver"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000178dc
// 地址：0x178dc
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000178dc(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  local_18 = 0x5517;
  uStack_14 = 0;
  local_1c = param_2;
  iVar1 = ioctl(*(int *)(param_1 + 0x2c),0xc00c5512,&local_1c);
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
