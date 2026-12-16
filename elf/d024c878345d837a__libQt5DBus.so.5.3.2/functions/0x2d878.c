// 功能：析构 QDBusServer 对象。
// 名称：~QDBusServer
// 地址：0x2d878
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusServer::~QDBusServer() */

QDBusServer * __thiscall QDBusServer::~QDBusServer(QDBusServer *this)

{
  ~QDBusServer(this);
  operator_delete(this);
  return this;
}
