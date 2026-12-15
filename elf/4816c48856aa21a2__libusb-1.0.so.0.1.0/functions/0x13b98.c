// 功能：实现 libusb_set_configuration：设置、写入或发送数据；调用 FUN_00013230、ioctl、__errno_location，使用字符串 "libusb_set_configuration"，根据条件分支处理，读写参数对象字段。
// 名称：libusb_set_configuration
// 地址：0x13b98
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

undefined4 libusb_set_configuration(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 auStack_14 [2];

  FUN_00013230(0,4,"libusb_set_configuration","configuration %d",param_2);
  iVar4 = *(int *)(param_1 + 0x24);
  auStack_14[0] = param_2;
  iVar1 = ioctl(*(int *)(param_1 + 0x2c),0x80045505,auStack_14);
  if (iVar1 == 0) {
    *(undefined4 *)(iVar4 + 0x60) = auStack_14[0];
    uVar3 = 0;
  }
  else {
    piVar2 = __errno_location();
    iVar4 = *piVar2;
    if (iVar4 == 0x16) {
      uVar3 = 0xfffffffb;
    }
    else if (iVar4 == 0x10) {
      uVar3 = 0xfffffffa;
    }
    else {
      if (iVar4 != 0x13) {
        FUN_00013230(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1c),1,"op_set_configuration",
                     "failed, error %d errno %d",iVar1,iVar4);
        return 0xffffff9d;
      }
      uVar3 = 0xfffffffc;
    }
  }
  return uVar3;
}
