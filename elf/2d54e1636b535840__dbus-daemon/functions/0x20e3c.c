// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f818、FUN_00020db4，根据条件分支处理，返回处理结果。
// 名称：FUN_00020e3c
// 地址：0x20e3c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_00020e3c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_0001f818();
  if (iVar1 != 0) {
    FUN_00020db4(param_1,iVar1,param_2,0,param_4);
  }
  return iVar1 != 0;
}
