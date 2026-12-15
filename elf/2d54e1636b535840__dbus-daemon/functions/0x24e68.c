// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024b08，读写参数对象字段。
// 名称：FUN_00024e68
// 地址：0x24e68
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00024e68(int param_1)

{
  FUN_00024b08();
  *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) | 1;
  return;
}
