// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ioctl、__errno_location、FUN_00013230，使用字符串 "discard_urbs"，并访问全局量 LAB_000177f0，根据条件分支处理。
// 名称：FUN_000177a8
// 地址：0x177a8
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000177a8(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;

  param_3 = param_3 + -1;
  iVar4 = *param_1;
  iVar6 = param_1[0x10];
  if (param_3 < param_2) {
    return 0;
  }
  uVar5 = 0;
  iVar3 = param_3;
  do {
    while( true ) {
      if (*(char *)((int)param_1 + 0x46) == '\x01') {
        iVar2 = *(int *)(param_1[iVar4 * 3 + 0x1a] + iVar3 * 4);
      }
      else {
        iVar2 = iVar3 * 0x2c + param_1[iVar4 * 3 + 0x1a];
      }
      iVar2 = ioctl(*(int *)(iVar6 + 0x2c),0x550b,iVar2);
      if (iVar2 != 0) break;
LAB_000177f0:
      iVar3 = iVar3 + -1;
      if (iVar3 == param_2 + -1) {
        return uVar5;
      }
    }
    piVar1 = __errno_location();
    iVar2 = *piVar1;
    if (iVar2 == 0x16) {
      FUN_00013230(0,4,"discard_urbs","URB not found --> assuming ready to be reaped");
      if (param_3 == iVar3) {
        uVar5 = 0xfffffffb;
      }
      goto LAB_000177f0;
    }
    uVar5 = 0xffffff9d;
    if (iVar2 != 0x13) {
      FUN_00013230(*(undefined4 *)(*(int *)(param_1[0x10] + 0x24) + 0x1c),2,"discard_urbs",
                   "unrecognised discard errno %d",iVar2);
      goto LAB_000177f0;
    }
    iVar3 = iVar3 + -1;
    FUN_00013230(0,4,"discard_urbs","Device not found for URB --> assuming ready to be reaped");
    uVar5 = 0xfffffffc;
    if (iVar3 == param_2 + -1) {
      return 0xfffffffc;
    }
  } while( true );
}
