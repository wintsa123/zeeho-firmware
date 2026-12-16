// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000186b4、FUN_000355ac。
// 名称：FUN_000186d0
// 地址：0x186d0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_000186d0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_000186b4(param_2);
  FUN_000355ac(uVar1,param_1);
  return;
}
