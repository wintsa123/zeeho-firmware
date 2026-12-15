// 功能：实现 sqlite3_result_null：处理相关业务逻辑；调用 FUN_00026e98，根据条件分支处理，读写参数对象字段。
// 名称：sqlite3_result_null
// 地址：0x27a94
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void sqlite3_result_null(int *param_1)

{
  if ((*(ushort *)(*param_1 + 8) & 0x2460) == 0) {
    *(undefined2 *)(*param_1 + 8) = 1;
    return;
  }
  FUN_00026e98();
  return;
}
