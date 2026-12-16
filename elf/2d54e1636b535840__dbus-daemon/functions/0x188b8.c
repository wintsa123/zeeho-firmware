// 功能：内部函数：作为内部辅助例程执行数据处理；调用 thunk_FUN_0002faf8、FUN_000305a8。
// 名称：FUN_000188b8
// 地址：0x188b8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_000188b8(undefined4 *param_1)

{
  thunk_FUN_0002faf8(*(undefined4 *)(param_1[1] + 0x24),*param_1);
  FUN_000305a8(*param_1);
  return;
}
