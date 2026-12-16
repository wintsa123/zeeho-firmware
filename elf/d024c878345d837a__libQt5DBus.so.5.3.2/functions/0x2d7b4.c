// 功能：QDBusServer：判断是否为 AnonymousAuthenticationAllowed。
// 名称：isAnonymousAuthenticationAllowed
// 地址：0x2d7b4
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusServer::isAnonymousAuthenticationAllowed() const */

undefined1 __thiscall QDBusServer::isAnonymousAuthenticationAllowed(QDBusServer *this)

{
  return *(undefined1 *)(*(int *)(this + 8) + 0x84);
}
