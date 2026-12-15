// 功能：析构 QInputMethodQueryEvent 对象。
// 名称：~QInputMethodQueryEvent
// 地址：0x41ae97b6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QInputMethodQueryEvent::~QInputMethodQueryEvent() */

QInputMethodQueryEvent * __thiscall
QInputMethodQueryEvent::~QInputMethodQueryEvent(QInputMethodQueryEvent *this)

{
  int iVar1;

  *(undefined ***)this = &PTR__QInputMethodQueryEvent_41bf1504;
  iVar1 = FUN_41ad6ab4(*(undefined4 *)(this + 0x10));
  if (iVar1 == 0) {
    FUN_41ae8906(*(undefined4 *)(this + 0x10));
  }
  QEvent::~QEvent((QEvent *)this);
  return this;
}
