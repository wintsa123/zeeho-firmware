// 功能：SpHorStrButton：设置 BtnDisable。
// 名称：setBtnDisable
// 地址：0x41fe7eb2
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpHorStrButton::setBtnDisable(bool) */

void __thiscall SpHorStrButton::setBtnDisable(SpHorStrButton *this,bool param_1)

{
  this[0x6d] = (SpHorStrButton)param_1;
  QWidget::update();
  return;
}
