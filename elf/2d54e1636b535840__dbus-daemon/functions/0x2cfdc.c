// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033a24，根据条件分支处理。
// 名称：FUN_0002cfdc
// 地址：0x2cfdc
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002cfdc(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  FUN_00033a24();
  return;
}
