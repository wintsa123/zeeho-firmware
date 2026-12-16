// 功能：实现 sqlite3_blob_bytes：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：sqlite3_blob_bytes
// 地址：0x185e4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 sqlite3_blob_bytes(int param_1)

{
  if ((param_1 == 0) || (*(int *)(param_1 + 0x14) == 0)) {
    return 0;
  }
  return *(undefined4 *)(param_1 + 4);
}
