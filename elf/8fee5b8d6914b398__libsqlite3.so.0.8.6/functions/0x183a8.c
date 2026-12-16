// 功能：读取并返回 param_1 偏移 0x20 处的字段。
// 名称：sqlite3_backup_remaining
// 地址：0x183a8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 sqlite3_backup_remaining(int param_1)

{
  return *(undefined4 *)(param_1 + 0x20);
}
