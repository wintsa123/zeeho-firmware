// 功能：发出 QDBusServer 的 newConnection 信号。
// 名称：newConnection
// 地址：0x412c4
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusServer::newConnection(QDBusConnection const&) */

void __thiscall QDBusServer::newConnection(QDBusServer *this,QDBusConnection *param_1)

{
  void *local_10;
  QDBusConnection *pQStack_c;

  local_10 = (void *)0x0;
  pQStack_c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,&local_10);
  return;
}
