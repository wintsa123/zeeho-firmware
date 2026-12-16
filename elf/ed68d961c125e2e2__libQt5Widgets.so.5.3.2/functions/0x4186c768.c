// 功能：通过过程链接表转发对 QTableWidget::setHorizontalHeaderItem 的调用。
// 名称：setHorizontalHeaderItem
// 地址：0x4186c768
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QTableWidget::setHorizontalHeaderItem(QTableWidget *this,int param_1,QTableWidgetItem *param_2)

{
  setHorizontalHeaderItem(this,param_1,param_2);
  return;
}
