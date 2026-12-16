// 功能：析构 QFocusEvent 对象。
// 名称：~QFocusEvent
// 地址：0x41ae8738
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFocusEvent::~QFocusEvent() */

QFocusEvent * __thiscall QFocusEvent::~QFocusEvent(QFocusEvent *this)

{
  ~QFocusEvent(this);
  operator_delete(this);
  return this;
}
