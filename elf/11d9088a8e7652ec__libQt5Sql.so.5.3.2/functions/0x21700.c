// 功能：实现 field：处理相关业务逻辑；调用 QSqlRecord::field、indexOf，返回处理结果。
// 名称：field
// 地址：0x21700
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlRecord::field(QString const&) const */

QSqlRecord * __thiscall QSqlRecord::field(QSqlRecord *this,QString *param_1)

{
  indexOf(param_1);
  field(this,(int)param_1);
  return this;
}
