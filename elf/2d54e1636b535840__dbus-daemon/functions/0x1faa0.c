// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002cf28，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001faa0
// 地址：0x1faa0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0001faa0(int param_1)

{
  if (*(int *)(param_1 + 0x3c) == 0) {
    return;
  }
  FUN_0002cf28();
  return;
}
