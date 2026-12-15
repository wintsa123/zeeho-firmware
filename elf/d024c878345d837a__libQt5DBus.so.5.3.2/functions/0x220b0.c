// 功能：构造 QDBusConnection 对象。
// 名称：QDBusConnection
// 地址：0x220b0
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusConnection::QDBusConnection(QDBusConnection const&) */

QDBusConnection * __thiscall
QDBusConnection::QDBusConnection(QDBusConnection *this,QDBusConnection *param_1)

{
  int iVar1;

  iVar1 = *(int *)param_1;
  *(int *)this = iVar1;
  if (iVar1 != 0) {
    FUN_00022e8e(iVar1 + 8);
  }
  return this;
}
