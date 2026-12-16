// 功能：析构 QAccessibleInterface 对象。
// 名称：~QAccessibleInterface
// 地址：0x41ad5e38
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAccessibleInterface::~QAccessibleInterface() */

QAccessibleInterface * __thiscall
QAccessibleInterface::~QAccessibleInterface(QAccessibleInterface *this)

{
  ~QAccessibleInterface(this);
  operator_delete(this);
  return this;
}
