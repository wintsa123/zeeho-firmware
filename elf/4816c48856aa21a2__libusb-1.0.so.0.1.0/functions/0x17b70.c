// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 ioctl、__errno_location、FUN_00013230，使用字符串 "op_detach_kernel_driver"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00017b70
// 地址：0x17b70
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00017b70(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 uStack_118;
  undefined4 local_114;
  int local_110;
  short local_10c;

  iVar3 = *(int *)(param_1 + 0x2c);
  local_11c = 0x5516;
  uStack_118 = 0;
  local_120 = param_2;
  local_114 = param_2;
  iVar1 = ioctl(iVar3,0x41045508);
  if (((iVar1 != 0) || (local_110 != 0x66627375)) || (local_10c != 0x73)) {
    iVar1 = ioctl(iVar3,0xc00c5512,&local_120);
    if (iVar1 == 0) {
      return 0;
    }
    piVar2 = __errno_location();
    iVar3 = *piVar2;
    if (iVar3 != 0x3d) {
      if (iVar3 == 0x16) {
        return 0xfffffffe;
      }
      if (iVar3 == 0x13) {
        return 0xfffffffc;
      }
      FUN_00013230(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1c),1,"op_detach_kernel_driver",
                   "detach failed error %d errno %d",iVar1,iVar3);
      return 0xffffff9d;
    }
  }
  return 0xfffffffb;
}
