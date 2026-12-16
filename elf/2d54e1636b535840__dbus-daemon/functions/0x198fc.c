// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029254、FUN_000193fc、FUN_00026440，根据条件分支处理，返回处理结果。
// 名称：FUN_000198fc
// 地址：0x198fc
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_000198fc(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_00029254(param_4,*param_3,param_3[1]);
  if (iVar1 == 0) {
    return false;
  }
  iVar2 = FUN_000193fc(param_1,param_2,iVar1);
  FUN_00026440(iVar1);
  return iVar2 != 0;
}
