// 功能：SpVerStrButton：设置 IsDown。
// 名称：setIsDown
// 地址：0x41fe858e
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpVerStrButton::setIsDown(bool) */

void __thiscall SpVerStrButton::setIsDown(SpVerStrButton *this,bool param_1)

{
  this[0x91] = (SpVerStrButton)param_1;
  QWidget::update();
  return;
}
