// 功能：QSqlRelationalTableModel：设置 Table。
// 名称：setTable
// 地址：0x28f54
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlRelationalTableModel::setTable(QString const&) */

void QSqlRelationalTableModel::setTable(QString *param_1)

{
  QString *in_r1;
  int iVar1;
  QSqlDatabase aQStack_1c [8];

  iVar1 = *(int *)(param_1 + 4);
  QSqlDatabase::record(aQStack_1c,(QString *)(iVar1 + 0x17c));
  QSqlRecord::operator=((QSqlRecord *)(iVar1 + 0x1b8),(QSqlRecord *)aQStack_1c);
  QSqlRecord::~QSqlRecord((QSqlRecord *)aQStack_1c);
  QSqlTableModel::setTable((QSqlTableModel *)param_1,in_r1);
  return;
}
