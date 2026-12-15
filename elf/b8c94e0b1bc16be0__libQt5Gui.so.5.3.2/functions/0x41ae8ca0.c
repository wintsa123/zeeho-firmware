// 功能：构造 QResizeEvent 对象。
// 名称：QResizeEvent
// 地址：0x41ae8ca0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QResizeEvent::QResizeEvent(QSize const&, QSize const&) */

QResizeEvent * __thiscall
QResizeEvent::QResizeEvent(QResizeEvent *this,QSize *param_1,QSize *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  QEvent::QEvent((QEvent *)this,0xe);
  uVar1 = *(undefined4 *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 4);
  *(undefined ***)this = &PTR__QResizeEvent_41bf14b4;
  *(undefined4 *)(this + 0xc) = uVar1;
  *(undefined4 *)(this + 0x10) = uVar2;
  uVar1 = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)param_2;
  *(undefined4 *)(this + 0x18) = uVar1;
  return this;
}
