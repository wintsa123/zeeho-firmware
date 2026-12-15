// 功能：QScrollPrepareEvent：设置 ContentPosRange。
// 名称：setContentPosRange
// 地址：0x41ae9476
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScrollPrepareEvent::setContentPosRange(QRectF const&) */

void __thiscall QScrollPrepareEvent::setContentPosRange(QScrollPrepareEvent *this,QRectF *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar1 = *(undefined4 *)(param_1 + 4);
  uVar2 = *(undefined4 *)(param_1 + 8);
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(this + 0x20) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x24) = uVar1;
  *(undefined4 *)(this + 0x28) = uVar2;
  *(undefined4 *)(this + 0x2c) = uVar3;
  return;
}
