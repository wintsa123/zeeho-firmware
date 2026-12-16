// 功能：析构 QDropEvent 对象。
// 名称：~QDropEvent
// 地址：0x41ae87b6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDropEvent::~QDropEvent() */

QDropEvent * __thiscall QDropEvent::~QDropEvent(QDropEvent *this)

{
  ~QDropEvent(this);
  operator_delete(this);
  return this;
}
