// 功能：实现 field：处理相关业务逻辑；调用 QSqlRecord::field、FUN_00021646，返回处理结果。
// 名称：field
// 地址：0x216f0
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlRecord::field(int) const */

QSqlRecord * __thiscall QSqlRecord::field(QSqlRecord *this,int param_1)

{
  FUN_00021646(this,**(undefined4 **)param_1);
  return this;
}
