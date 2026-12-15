// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00014be4、FUN_000355ac。
// 名称：FUN_00014c18
// 地址：0x14c18
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00014c18(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_00014be4(param_2);
  FUN_000355ac(*(undefined4 *)(iVar1 + 0x30),param_1);
  return;
}
