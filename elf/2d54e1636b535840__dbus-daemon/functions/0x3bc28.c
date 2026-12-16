// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003baec、FUN_0002ff30。
// 名称：FUN_0003bc28
// 地址：0x3bc28
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0003bc28(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_0003baec();
  FUN_0002ff30(param_1,8,uVar1,0);
  return;
}
