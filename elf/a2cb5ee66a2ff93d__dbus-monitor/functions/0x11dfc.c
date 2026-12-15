// 功能：内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN_00011ba0，根据条件分支处理。
// 名称：FUN_00011dfc
// 地址：0x11dfc
// 组件：dbus-monitor
// 反编译器：Ghidra 12.2

void FUN_00011dfc(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_00011ba0();
  return;
}
