// 功能：通过过程链接表转发对 QWidget::setMinimumSize 的调用。
// 名称：setMinimumSize
// 地址：0x4186a4b4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QWidget::setMinimumSize(QWidget *this,QSize *param_1)

{
  setMinimumSize(this,param_1);
  return;
}
