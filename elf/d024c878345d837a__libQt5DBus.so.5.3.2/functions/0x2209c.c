// 功能：构造 QDBusConnection 对象。
// 名称：QDBusConnection
// 地址：0x2209c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusConnection::QDBusConnection(QDBusConnectionPrivate*) */

QDBusConnection * __thiscall
QDBusConnection::QDBusConnection(QDBusConnection *this,QDBusConnectionPrivate *param_1)

{
  *(QDBusConnectionPrivate **)this = param_1;
  if (param_1 != (QDBusConnectionPrivate *)0x0) {
    FUN_00022e8e(param_1 + 8);
  }
  return this;
}
