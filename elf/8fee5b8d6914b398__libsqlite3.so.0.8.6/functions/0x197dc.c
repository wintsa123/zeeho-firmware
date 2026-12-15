// 功能：将 1 写入 param_1 偏移 0xf8 处的字段。
// 名称：sqlite3_interrupt
// 地址：0x197dc
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void sqlite3_interrupt(int param_1)

{
  *(undefined4 *)(param_1 + 0xf8) = 1;
  return;
}
