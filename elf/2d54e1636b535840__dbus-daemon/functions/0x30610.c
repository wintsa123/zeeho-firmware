// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002d130、FUN_000305e8、FUN_0002d028，根据条件分支处理，返回处理结果。
// 名称：FUN_00030610
// 地址：0x30610
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00030610(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0002d130(7);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_000305e8(param_1,param_2);
    FUN_0002d028(7);
  }
  return uVar2;
}
