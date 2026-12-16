// 功能：析构 QCloseEvent 对象。
// 名称：~QCloseEvent
// 地址：0x41ae876e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCloseEvent::~QCloseEvent() */

QCloseEvent * __thiscall QCloseEvent::~QCloseEvent(QCloseEvent *this)

{
  ~QCloseEvent(this);
  operator_delete(this);
  return this;
}
