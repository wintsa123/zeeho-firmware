// 功能：构造 QMoveEvent 对象。
// 名称：QMoveEvent
// 地址：0x41ae8c30
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMoveEvent::QMoveEvent(QPoint const&, QPoint const&) */

QMoveEvent * __thiscall QMoveEvent::QMoveEvent(QMoveEvent *this,QPoint *param_1,QPoint *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  QEvent::QEvent((QEvent *)this,0xd);
  uVar1 = *(undefined4 *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 4);
  *(undefined ***)this = &PTR__QMoveEvent_41bf1494;
  *(undefined4 *)(this + 0xc) = uVar1;
  *(undefined4 *)(this + 0x10) = uVar2;
  uVar1 = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)param_2;
  *(undefined4 *)(this + 0x18) = uVar1;
  return this;
}
