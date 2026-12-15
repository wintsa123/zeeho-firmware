// 功能：析构 QHelpEvent 对象。
// 名称：~QHelpEvent
// 地址：0x41ae87ec
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHelpEvent::~QHelpEvent() */

QHelpEvent * __thiscall QHelpEvent::~QHelpEvent(QHelpEvent *this)

{
  ~QHelpEvent(this);
  operator_delete(this);
  return this;
}
