// 功能：析构 QAccessibleObject 对象。
// 名称：~QAccessibleObject
// 地址：0x41ad762c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAccessibleObject::~QAccessibleObject() */

QAccessibleObject * __thiscall QAccessibleObject::~QAccessibleObject(QAccessibleObject *this)

{
  ~QAccessibleObject(this);
  operator_delete(this);
  return this;
}
