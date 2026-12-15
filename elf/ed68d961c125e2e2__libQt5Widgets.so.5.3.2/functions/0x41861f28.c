// 功能：通过过程链接表转发对 QWidget::setGeometry 的调用。
// 名称：setGeometry
// 地址：0x41861f28
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QWidget::setGeometry(QWidget *this,QRect *param_1)

{
  setGeometry(this,param_1);
  return;
}
