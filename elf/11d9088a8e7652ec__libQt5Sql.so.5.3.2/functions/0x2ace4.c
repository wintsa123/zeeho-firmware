// 功能：发出 QSqlTableModel 的 beforeInsert 信号。
// 名称：beforeInsert
// 地址：0x2ace4
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlTableModel::beforeInsert(QSqlRecord&) */

void __thiscall QSqlTableModel::beforeInsert(QSqlTableModel *this,QSqlRecord *param_1)

{
  void *local_10;
  QSqlRecord *pQStack_c;

  local_10 = (void *)0x0;
  pQStack_c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,1,&local_10);
  return;
}
