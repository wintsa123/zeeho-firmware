// 功能：内部函数：作为内部辅助例程执行数据处理；调用 socketpair、FUN_00032818、__errno_location、FUN_00034e20、FUN_00024214，使用字符串 "Could not set full-duplex pipe nonblocking"，并访问全局量 LAB_0003322c，根据条件分支处理。
// 名称：FUN_00033208
// 地址：0x33208
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00033208(int *param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int local_28;
  undefined4 local_24;

  iVar1 = socketpair(1,0x80001,0,&local_28);
  if (-1 < iVar1) {
LAB_0003322c:
    if ((param_3 == 0) &&
       ((iVar1 = FUN_00032818(local_28,0), iVar1 == 0 ||
        (iVar1 = FUN_00032818(local_24,0), iVar1 == 0)))) {
      piVar2 = __errno_location();
      uVar3 = FUN_00034e20(*piVar2);
      FUN_00024214(param_4,uVar3,"Could not set full-duplex pipe nonblocking");
      FUN_00032730(local_28,0);
      FUN_00032730(local_24,0);
      return 0;
    }
    *param_1 = local_28;
    *param_2 = local_24;
    return 1;
  }
  piVar2 = __errno_location();
  iVar1 = *piVar2;
  if (iVar1 == 0x5b || iVar1 == 0x16) {
    iVar1 = socketpair(1,1,0,&local_28);
    if (-1 < iVar1) {
      FUN_00032498(local_28);
      FUN_00032498(local_24);
      goto LAB_0003322c;
    }
    iVar1 = *piVar2;
  }
  uVar3 = FUN_00034e20(iVar1);
  FUN_00024214(param_4,uVar3,"Could not create full-duplex pipe");
  return 0;
}
