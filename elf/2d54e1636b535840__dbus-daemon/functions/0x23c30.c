// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023bd0，根据条件分支处理，返回处理结果。
// 名称：FUN_00023c30
// 地址：0x23c30
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_00023c30(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_00023bd0(param_1,0,param_2,param_4,param_4);
  if (((iVar1 == 0) || (iVar1 = FUN_00023bd0(param_1,1,param_2), iVar1 == 0)) ||
     (iVar1 = FUN_00023bd0(param_1,2,param_2), iVar1 == 0)) {
    return false;
  }
  iVar1 = FUN_00023bd0(param_1,3,param_2);
  return iVar1 != 0;
}
