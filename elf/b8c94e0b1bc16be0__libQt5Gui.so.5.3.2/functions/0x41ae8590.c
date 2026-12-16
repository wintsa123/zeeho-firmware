// 功能：析构 QDragEnterEvent 对象。
// 名称：~QDragEnterEvent
// 地址：0x41ae8590
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDragEnterEvent::~QDragEnterEvent() */

QDragEnterEvent * __thiscall QDragEnterEvent::~QDragEnterEvent(QDragEnterEvent *this)

{
  *(undefined ***)this = &PTR__QDragEnterEvent_41bf1534;
  QDragMoveEvent::~QDragMoveEvent((QDragMoveEvent *)this);
  return this;
}
