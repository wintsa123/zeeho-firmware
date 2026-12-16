// 功能：QDBusConnection：注销 Object。
// 名称：unregisterObject
// 地址：0x21ffe
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusConnection::unregisterObject(QString const&, QDBusConnection::UnregisterMode) */

void __thiscall
QDBusConnection::unregisterObject(QDBusConnection *this,QString *param_1,undefined4 param_3)

{
  int iVar1;

  if (((*(int *)this == 0) || (*(int *)(*(int *)this + 0x20) == 0)) ||
     (iVar1 = QDBusUtil::isValidObjectPath(param_1), iVar1 == 0)) {
    return;
  }
  QReadWriteLock::lockForWrite();
  FUN_000267a8(*(undefined4 *)this,param_1,param_3);
  QReadWriteLock::unlock();
  return;
}
