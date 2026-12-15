// 功能：SpHomeIcon：设置 HideText。
// 名称：setHideText
// 地址：0x41fe6c88
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpHomeIcon::setHideText(bool const&) */

void __thiscall SpHomeIcon::setHideText(SpHomeIcon *this,bool *param_1)

{
  this[0x19] = (SpHomeIcon)*param_1;
  QWidget::update();
  return;
}
