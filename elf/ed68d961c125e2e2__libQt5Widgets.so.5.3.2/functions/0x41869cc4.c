// 功能：通过过程链接表转发对 QWidget::setHidden 的调用。
// 名称：setHidden
// 地址：0x41869cc4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QWidget::setHidden(QWidget *this,bool param_1)

{
  setHidden(this,param_1);
  return;
}
