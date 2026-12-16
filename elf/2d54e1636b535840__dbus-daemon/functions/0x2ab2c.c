// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f9a4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002ab2c
// 地址：0x2ab2c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002ab2c(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_0001f9a4(param_2);
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  return;
}
