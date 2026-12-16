// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ioctl、__errno_location、FUN_00013230，使用字符串 "claim_interface"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000179c0
// 地址：0x179c0
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000179c0(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_14;

  local_14 = param_2;
  iVar1 = ioctl(*(int *)(param_1 + 0x2c),0x8004550f,&local_14);
  uVar3 = 0;
  if (iVar1 != 0) {
    piVar2 = __errno_location();
    iVar4 = *piVar2;
    if (iVar4 == 2) {
      uVar3 = 0xfffffffb;
    }
    else if (iVar4 == 0x10) {
      uVar3 = 0xfffffffa;
    }
    else if (iVar4 == 0x13) {
      uVar3 = 0xfffffffc;
    }
    else {
      uVar3 = 0xffffff9d;
      FUN_00013230(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1c),1,"claim_interface",
                   "claim interface failed, error %d errno %d",iVar1,iVar4);
    }
  }
  return uVar3;
}
