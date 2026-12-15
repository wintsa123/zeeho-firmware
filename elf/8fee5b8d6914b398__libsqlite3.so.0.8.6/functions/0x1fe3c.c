// 功能：实现 sqlite3_value_numeric_type：处理相关业务逻辑；调用 sqlite3_value_type、FUN_000184d4，根据条件分支处理。
// 名称：sqlite3_value_numeric_type
// 地址：0x1fe3c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void sqlite3_value_numeric_type(undefined4 param_1)

{
  int iVar1;

  iVar1 = sqlite3_value_type();
  if (iVar1 == 3) {
    FUN_000184d4(param_1,0);
    sqlite3_value_type(param_1);
    return;
  }
  return;
}
