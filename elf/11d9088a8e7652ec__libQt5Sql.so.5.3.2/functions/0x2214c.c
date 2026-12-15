// 功能：构造 QSqlDriver 对象。
// 名称：QSqlDriver
// 地址：0x2214c
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlDriver::QSqlDriver(QSqlDriverPrivate&, QObject*) */

QSqlDriver * __thiscall
QSqlDriver::QSqlDriver(QSqlDriver *this,QSqlDriverPrivate *param_1,QObject *param_2)

{
  QObject::QObject((QObject *)this,(QObjectPrivate *)param_1,param_2);
  *(undefined ***)this = &PTR_metaObject_0003caa0;
  return this;
}
