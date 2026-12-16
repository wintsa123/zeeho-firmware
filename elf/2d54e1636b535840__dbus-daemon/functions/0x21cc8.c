// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f818、FUN_0001f900、FUN_00020db4、FUN_0001fb84、FUN_000210c0，根据条件分支处理，返回处理结果。
// 名称：FUN_00021cc8
// 地址：0x21cc8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00021cc8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0001f818();
  if (iVar1 == 0) {
    FUN_0001f900(param_1);
    return 0;
  }
  FUN_00020db4(param_1,iVar1,param_2,param_3,param_4);
  uVar2 = FUN_0001fb84(param_1);
  FUN_000210c0(param_1,uVar2);
  return 1;
}
