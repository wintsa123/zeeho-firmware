// 功能：发出 QSqlDriver 的 notification 信号。
// 名称：notification
// 地址：0x2aa98
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlDriver::notification(QString const&) */

void __thiscall QSqlDriver::notification(QSqlDriver *this,QString *param_1)

{
  void *local_10;
  QString *pQStack_c;

  local_10 = (void *)0x0;
  pQStack_c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,&local_10);
  return;
}
