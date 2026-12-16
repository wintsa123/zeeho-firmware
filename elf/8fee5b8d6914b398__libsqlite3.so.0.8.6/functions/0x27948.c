// 功能：实现 sqlite3_column_value：处理相关业务逻辑；调用 FUN_000278a8、FUN_00027860，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：sqlite3_column_value
// 地址：0x27948
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int sqlite3_column_value(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_000278a8();
  if ((int)((uint)*(ushort *)(iVar1 + 8) << 0x14) < 0) {
    *(ushort *)(iVar1 + 8) = *(ushort *)(iVar1 + 8) & 0xf7ff | 0x1000;
  }
  FUN_00027860(param_1);
  return iVar1;
}
