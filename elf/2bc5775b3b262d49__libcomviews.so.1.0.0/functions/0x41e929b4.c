// 功能：通过过程链接表转发对 QWidget::setMaximumSize 的调用。
// 名称：setMaximumSize
// 地址：0x41e929b4
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall QWidget::setMaximumSize(QWidget *this,QSize *param_1)

{
  setMaximumSize(this,param_1);
  return;
}
