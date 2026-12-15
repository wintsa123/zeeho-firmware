// 功能：析构 QDBusAbstractAdaptor 对象。
// 名称：~QDBusAbstractAdaptor
// 地址：0x32ac0
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusAbstractAdaptor::~QDBusAbstractAdaptor() */

QDBusAbstractAdaptor * __thiscall
QDBusAbstractAdaptor::~QDBusAbstractAdaptor(QDBusAbstractAdaptor *this)

{
  ~QDBusAbstractAdaptor(this);
  operator_delete(this);
  return this;
}
