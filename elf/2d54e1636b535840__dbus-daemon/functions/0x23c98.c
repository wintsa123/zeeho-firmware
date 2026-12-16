// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023a44、FUN_00023c30、FUN_00023a6c，根据条件分支处理，返回处理结果。
// 名称：FUN_00023c98
// 地址：0x23c98
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int FUN_00023c98(undefined4 param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_00023a44();
  if ((iVar1 != 0) && (iVar2 = FUN_00023c30(iVar1,param_1), iVar2 == 0)) {
    FUN_00023a6c(iVar1);
    iVar1 = 0;
  }
  return iVar1;
}
