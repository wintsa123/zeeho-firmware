// 功能：QLinearGradient：设置 FinalStop。
// 名称：setFinalStop
// 地址：0x41b5e5ba
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLinearGradient::setFinalStop(QPointF const&) */

void __thiscall QLinearGradient::setFinalStop(QLinearGradient *this,QPointF *param_1)

{
  *(undefined4 *)(this + 0x14) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 4);
  return;
}
