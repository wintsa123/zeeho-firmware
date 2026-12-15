// 功能：析构 QDBusAbstractAdaptor 对象。
// 名称：~QDBusAbstractAdaptor
// 地址：0x32a9e
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusAbstractAdaptor::~QDBusAbstractAdaptor() */

QDBusAbstractAdaptor * __thiscall
QDBusAbstractAdaptor::~QDBusAbstractAdaptor(QDBusAbstractAdaptor *this)

{
  *(undefined ***)this = &PTR_metaObject_00057d74;
  QObject::~QObject((QObject *)this);
  return this;
}
