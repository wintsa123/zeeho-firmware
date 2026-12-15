// 功能：析构 QFileOpenEvent 对象。
// 名称：~QFileOpenEvent
// 地址：0x41ae97a4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileOpenEvent::~QFileOpenEvent() */

QFileOpenEvent * __thiscall QFileOpenEvent::~QFileOpenEvent(QFileOpenEvent *this)

{
  ~QFileOpenEvent(this);
  operator_delete(this);
  return this;
}
