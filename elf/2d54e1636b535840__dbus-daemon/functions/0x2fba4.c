// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002fb48、FUN_0002fac0，根据条件分支处理，返回处理结果。
// 名称：FUN_0002fba4
// 地址：0x2fba4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int FUN_0002fba4(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_0002fb48();
  if (iVar1 != 0) {
    FUN_0002fac0(param_1,iVar1);
  }
  return iVar1;
}
