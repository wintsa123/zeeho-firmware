// 功能：构造 QEnterEvent 对象。
// 名称：QEnterEvent
// 地址：0x41ae8936
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEnterEvent::QEnterEvent(QPointF const&, QPointF const&, QPointF const&) */

QEnterEvent * __thiscall
QEnterEvent::QEnterEvent(QEnterEvent *this,QPointF *param_1,QPointF *param_2,QPointF *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;

  QEvent::QEvent((QEvent *)this,10);
  uVar1 = *(undefined4 *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 4);
  *(undefined ***)this = &PTR__QEnterEvent_41bf1424;
  *(undefined4 *)(this + 0xc) = uVar1;
  *(undefined4 *)(this + 0x10) = uVar2;
  uVar1 = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)param_2;
  *(undefined4 *)(this + 0x18) = uVar1;
  uVar1 = *(undefined4 *)(param_3 + 4);
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)param_3;
  *(undefined4 *)(this + 0x20) = uVar1;
  return this;
}
