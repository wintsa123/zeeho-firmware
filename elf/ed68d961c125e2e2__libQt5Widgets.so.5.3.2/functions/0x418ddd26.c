// 功能：QGroupBox：设置 Alignment。
// 名称：setAlignment
// 地址：0x418ddd26
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGroupBox::setAlignment(int) */

void __thiscall QGroupBox::setAlignment(QGroupBox *this,int param_1)

{
  *(int *)(*(int *)(this + 4) + 0x104) = param_1;
  QWidget::updateGeometry((QWidget *)this);
  QWidget::update((QWidget *)this);
  return;
}
