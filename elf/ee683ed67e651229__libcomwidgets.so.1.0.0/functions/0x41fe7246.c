// 功能：SpIconButton：设置 DisableImage。
// 名称：setDisableImage
// 地址：0x41fe7246
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpIconButton::setDisableImage(QPixmap const&) */

void __thiscall SpIconButton::setDisableImage(SpIconButton *this,QPixmap *param_1)

{
  QPixmap::operator=((QPixmap *)(this + 0x48),param_1);
  QWidget::update();
  return;
}
