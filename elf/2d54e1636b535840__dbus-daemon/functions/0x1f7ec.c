// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002cfd4、FUN_0002d020、FUN_0002cfe4，读写参数对象字段。
// 名称：FUN_0001f7ec
// 地址：0x1f7ec
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0001f7ec(int param_1)

{
  FUN_0002cfd4(*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0x80) = 0;
  FUN_0002d020(*(undefined4 *)(param_1 + 0xc));
  FUN_0002cfe4(*(undefined4 *)(param_1 + 8));
  return;
}
