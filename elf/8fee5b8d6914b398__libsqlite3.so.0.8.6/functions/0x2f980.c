// 功能：实现 sqlite3_vsnprintf：处理相关业务逻辑；调用 FUN_0002e9c0、FUN_0001d784，根据条件分支处理，返回处理结果。
// 名称：sqlite3_vsnprintf
// 地址：0x2f980
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 sqlite3_vsnprintf(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  undefined2 local_14;

  if (0 < param_1) {
    local_2c = 0;
    local_20 = 0;
    local_18 = 0;
    local_14 = 0;
    local_28 = param_2;
    local_24 = param_2;
    local_1c = param_1;
    FUN_0002e9c0(&local_2c,param_3,param_4);
    param_2 = FUN_0001d784(&local_2c);
  }
  return param_2;
}
