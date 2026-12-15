// 功能：SpDisLabel：设置 IsDown。
// 名称：setIsDown
// 地址：0x41fe7c74
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpDisLabel::setIsDown(bool) */

void __thiscall SpDisLabel::setIsDown(SpDisLabel *this,bool param_1)

{
  this[0x80] = (SpDisLabel)param_1;
  QWidget::update();
  return;
}
