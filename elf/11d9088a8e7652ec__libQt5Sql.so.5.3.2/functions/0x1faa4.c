// 功能：实现 tables：处理相关业务逻辑；调用 QSqlDatabase::tables，读写参数对象字段，返回处理结果。
// 名称：tables
// 地址：0x1faa4
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlDatabase::tables(QSql::TableType) const */

QSqlDatabase * __thiscall QSqlDatabase::tables(QSqlDatabase *this,int *param_2)

{
  (**(code **)(**(int **)(*param_2 + 8) + 0x40))();
  return this;
}
