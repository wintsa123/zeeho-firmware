// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000305a8、FUN_00030758，读写参数对象字段。
// 名称：FUN_0001d2c0
// 地址：0x1d2c0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0001d2c0(int param_1)

{
  FUN_000305a8(*(undefined4 *)(param_1 + 8));
  FUN_00030758(*(undefined4 *)(*(int *)(param_1 + 4) + 0xc),param_1);
  return;
}
