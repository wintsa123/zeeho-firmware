// 功能：析构 QIconDragEvent 对象。
// 名称：~QIconDragEvent
// 地址：0x41ae8780
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIconDragEvent::~QIconDragEvent() */

QIconDragEvent * __thiscall QIconDragEvent::~QIconDragEvent(QIconDragEvent *this)

{
  ~QIconDragEvent(this);
  operator_delete(this);
  return this;
}
