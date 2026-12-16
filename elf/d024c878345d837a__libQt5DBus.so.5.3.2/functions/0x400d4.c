// 功能：析构 QDBusServiceWatcher 对象。
// 名称：~QDBusServiceWatcher
// 地址：0x400d4
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusServiceWatcher::~QDBusServiceWatcher() */

QDBusServiceWatcher * __thiscall
QDBusServiceWatcher::~QDBusServiceWatcher(QDBusServiceWatcher *this)

{
  *(undefined ***)this = &PTR_metaObject_00057c60;
  QObject::~QObject((QObject *)this);
  return this;
}
