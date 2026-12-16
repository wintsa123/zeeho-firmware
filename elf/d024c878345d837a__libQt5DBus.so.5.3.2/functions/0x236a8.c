// 功能：析构 QDBusConnectionInterface 对象。
// 名称：~QDBusConnectionInterface
// 地址：0x236a8
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusConnectionInterface::~QDBusConnectionInterface() */

QDBusConnectionInterface * __thiscall
QDBusConnectionInterface::~QDBusConnectionInterface(QDBusConnectionInterface *this)

{
  *(undefined ***)this = &PTR_metaObject_00057cbc;
  QDBusAbstractInterface::~QDBusAbstractInterface((QDBusAbstractInterface *)this);
  return this;
}
