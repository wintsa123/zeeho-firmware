// 功能：通过过程链接表转发对 QTableWidget::setVerticalHeaderItem 的调用。
// 名称：setVerticalHeaderItem
// 地址：0x41869184
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QTableWidget::setVerticalHeaderItem(QTableWidget *this,int param_1,QTableWidgetItem *param_2)

{
  setVerticalHeaderItem(this,param_1,param_2);
  return;
}
