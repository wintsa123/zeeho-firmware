// 功能：析构 QTabletEvent 对象。
// 名称：~QTabletEvent
// 地址：0x41ae8490
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabletEvent::~QTabletEvent() */

QTabletEvent * __thiscall QTabletEvent::~QTabletEvent(QTabletEvent *this)

{
  *(undefined ***)this = &PTR__QTabletEvent_41bf1454;
  QInputEvent::~QInputEvent((QInputEvent *)this);
  return this;
}
