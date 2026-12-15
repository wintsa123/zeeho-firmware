// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f148、FUN_0002f3b0，根据条件分支处理，返回处理结果。
// 名称：FUN_0002f3e8
// 地址：0x2f3e8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_0002f3e8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_0002f148();
  if (iVar1 != 0) {
    FUN_0002f3b0(param_1,iVar1,param_2,param_3);
  }
  return iVar1 != 0;
}
