// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033f4c、FUN_000305a8，根据条件分支处理。
// 名称：FUN_00033f54
// 地址：0x33f54
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00033f54(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  FUN_00033f4c();
  FUN_000305a8(param_1);
  return;
}
