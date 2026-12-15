// 功能：QScrollPrepareEvent：设置 ContentPos。
// 名称：setContentPos
// 地址：0x41ae9484
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScrollPrepareEvent::setContentPos(QPointF const&) */

void __thiscall QScrollPrepareEvent::setContentPos(QScrollPrepareEvent *this,QPointF *param_1)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x30) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x34) = uVar1;
  return;
}
