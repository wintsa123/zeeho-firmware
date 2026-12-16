// 功能：发出 QDBusConnectionInterface 的 NameOwnerChanged 信号。
// 名称：NameOwnerChanged
// 地址：0x40e84
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusConnectionInterface::NameOwnerChanged(QString const&, QString const&, QString const&) */

void __thiscall
QDBusConnectionInterface::NameOwnerChanged
          (QDBusConnectionInterface *this,QString *param_1,QString *param_2,QString *param_3)

{
  void *local_20;
  QString *pQStack_1c;
  QString *local_18;
  QString *pQStack_14;

  local_20 = (void *)0x0;
  pQStack_1c = param_1;
  local_18 = param_2;
  pQStack_14 = param_3;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,6,&local_20);
  return;
}
