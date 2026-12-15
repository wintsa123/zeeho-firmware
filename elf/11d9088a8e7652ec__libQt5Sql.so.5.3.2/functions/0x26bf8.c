// 功能：实现 record：处理相关业务逻辑；调用 QSqlTableModel::record、QSqlQueryModel::record，返回处理结果。
// 名称：record
// 地址：0x26bf8
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlTableModel::record() const */

QSqlTableModel * __thiscall QSqlTableModel::record(QSqlTableModel *this)

{
  QSqlQueryModel::record();
  return this;
}
