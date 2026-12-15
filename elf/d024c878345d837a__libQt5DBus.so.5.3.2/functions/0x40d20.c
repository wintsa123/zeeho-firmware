// 功能：析构 QDBusVirtualObject 对象。
// 名称：~QDBusVirtualObject
// 地址：0x40d20
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusVirtualObject::~QDBusVirtualObject() */

QDBusVirtualObject * __thiscall QDBusVirtualObject::~QDBusVirtualObject(QDBusVirtualObject *this)

{
  *(undefined ***)this = &PTR_metaObject_00057dd0;
  QObject::~QObject((QObject *)this);
  return this;
}
