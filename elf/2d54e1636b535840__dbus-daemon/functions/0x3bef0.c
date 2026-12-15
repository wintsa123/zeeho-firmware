// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003baec、FUN_0002fd5c。
// 名称：FUN_0003bef0
// 地址：0x3bef0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0003bef0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_0003baec();
  FUN_0002fd5c(param_1,4,param_2,uVar1);
  return;
}
