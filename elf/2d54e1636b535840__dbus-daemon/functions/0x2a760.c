// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a224，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002a760
// 地址：0x2a760
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002a760(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    FUN_0002a224(*(undefined4 *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}
