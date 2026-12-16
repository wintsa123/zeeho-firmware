// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_0002cdbc
// 地址：0x2cdbc
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002cdbc(int param_1,int param_2)

{
  *(byte *)(param_1 + 0x1c) = *(byte *)(param_1 + 0x1c) & 0xfe | param_2 != 0;
  return;
}
