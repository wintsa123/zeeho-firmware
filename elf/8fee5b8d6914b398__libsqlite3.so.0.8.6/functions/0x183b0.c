// 功能：实现 sqlite3_expired：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：sqlite3_expired
// 地址：0x183b0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

byte sqlite3_expired(int param_1)

{
  if (param_1 == 0) {
    return 1;
  }
  return *(byte *)(param_1 + 0x90) & 1;
}
