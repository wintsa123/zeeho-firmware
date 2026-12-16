// 功能：构造 QScrollEvent 对象。
// 名称：QScrollEvent
// 地址：0x41ae9490
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScrollEvent::QScrollEvent(QPointF const&, QPointF const&, QScrollEvent::ScrollState) */

QScrollEvent * __thiscall
QScrollEvent::QScrollEvent
          (QScrollEvent *this,undefined4 *param_1,undefined4 *param_2,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;

  QEvent::QEvent((QEvent *)this,0xcd);
  uVar1 = *param_1;
  uVar2 = param_1[1];
  *(undefined ***)this = &PTR__QScrollEvent_41bf15c4;
  *(undefined4 *)(this + 0xc) = uVar1;
  *(undefined4 *)(this + 0x10) = uVar2;
  uVar1 = param_2[1];
  *(undefined4 *)(this + 0x14) = *param_2;
  *(undefined4 *)(this + 0x18) = uVar1;
  *(undefined4 *)(this + 0x1c) = param_4;
  return this;
}
