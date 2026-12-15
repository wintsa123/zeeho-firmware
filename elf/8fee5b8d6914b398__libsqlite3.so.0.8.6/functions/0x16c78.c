// 功能：实现 sqlite3_compileoption_get：查询、读取或获取所需数据；操作全局量 DAT_000980b8，根据条件分支处理，返回处理结果。
// 名称：sqlite3_compileoption_get
// 地址：0x16c78
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 sqlite3_compileoption_get(uint param_1)

{
  if (param_1 < 5) {
    return *(undefined4 *)(&DAT_000980b8 + param_1 * 4);
  }
  return 0;
}
