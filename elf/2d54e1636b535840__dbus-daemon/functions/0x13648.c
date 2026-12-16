// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002eeb4、FUN_000305a8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00013648
// 地址：0x13648
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00013648(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    FUN_0002eeb4();
  }
  FUN_000305a8(*(undefined4 *)(param_1 + 4));
  FUN_000305a8(param_1);
  return;
}
