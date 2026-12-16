// 功能：通过过程链接表转发对 QWidget::setMaximumSize 的调用。
// 名称：setMaximumSize
// 地址：0x4186c2ac
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QWidget::setMaximumSize(QWidget *this,int param_1,int param_2)

{
  setMaximumSize(this,param_1,param_2);
  return;
}
