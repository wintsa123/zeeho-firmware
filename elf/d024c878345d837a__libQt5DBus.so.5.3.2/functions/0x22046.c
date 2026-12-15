// 功能：QDBusConnection：判断是否为 Connected。
// 名称：isConnected
// 地址：0x22046
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusConnection::isConnected() const */

undefined4 __thiscall QDBusConnection::isConnected(QDBusConnection *this)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = 0;
  if (((*(int *)this != 0) && (uVar2 = 0, *(int *)(*(int *)this + 0x20) != 0)) &&
     (iVar1 = dbus_connection_get_is_connected(), uVar2 = 0, iVar1 != 0)) {
    uVar2 = 1;
  }
  return uVar2;
}
