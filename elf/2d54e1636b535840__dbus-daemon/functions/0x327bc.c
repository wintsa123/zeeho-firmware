// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fcntl、__errno_location、FUN_00032498、FUN_00034e20、FUN_00024214，使用字符串 "Could not duplicate fd %d"，根据条件分支处理，返回处理结果。
// 名称：FUN_000327bc
// 地址：0x327bc
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int FUN_000327bc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;

  iVar1 = fcntl(param_1,0x406,3,param_4,param_4);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    iVar1 = *piVar2;
    if (iVar1 == 0x16) {
      iVar1 = fcntl(param_1,0,3);
      if (-1 < iVar1) {
        FUN_00032498();
        return iVar1;
      }
      iVar1 = *piVar2;
    }
    uVar3 = FUN_00034e20(iVar1);
    iVar1 = -1;
    FUN_00024214(param_2,uVar3,"Could not duplicate fd %d",param_1);
  }
  return iVar1;
}
