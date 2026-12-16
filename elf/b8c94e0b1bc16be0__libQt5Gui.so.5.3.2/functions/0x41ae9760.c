// 功能：析构 QKeyEvent 对象。
// 名称：~QKeyEvent
// 地址：0x41ae9760
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QKeyEvent::~QKeyEvent() */

QKeyEvent * __thiscall QKeyEvent::~QKeyEvent(QKeyEvent *this)

{
  ~QKeyEvent(this);
  operator_delete(this);
  return this;
}
