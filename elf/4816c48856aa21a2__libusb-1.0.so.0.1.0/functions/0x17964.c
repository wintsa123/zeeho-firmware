// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ioctl、__errno_location、FUN_00013230，使用字符串 "release_interface"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00017964
// 地址：0x17964
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00017964(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 local_14;

  local_14 = param_2;
  iVar1 = ioctl(*(int *)(param_1 + 0x2c),0x80045510,&local_14);
  uVar3 = 0;
  if (iVar1 != 0) {
    piVar2 = __errno_location();
    if (*piVar2 != 0x13) {
      FUN_00013230(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1c),1,"release_interface",
                   "release interface failed, error %d errno %d",iVar1,*piVar2);
      return 0xffffff9d;
    }
    uVar3 = 0xfffffffc;
  }
  return uVar3;
}
