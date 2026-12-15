// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00030994、FUN_00036d34。
// 名称：FUN_000363bc
// 地址：0x363bc
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_000363bc(undefined4 param_1)

{
  undefined1 auStack_18 [16];

  FUN_00030994(auStack_18,param_1);
  FUN_00036d34(auStack_18,0);
  return;
}
