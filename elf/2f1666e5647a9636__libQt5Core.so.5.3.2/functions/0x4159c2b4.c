// 功能：析构 QEvent 对象。
// 名称：~QEvent
// 地址：0x4159c2b4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEvent::~QEvent() */

QEvent * __thiscall QEvent::~QEvent(QEvent *this)

{
  ~QEvent(this);
  operator_delete(this);
  return this;
}
