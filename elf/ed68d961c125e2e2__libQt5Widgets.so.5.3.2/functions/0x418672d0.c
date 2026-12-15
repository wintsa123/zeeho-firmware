// 功能：通过过程链接表转发对 QListWidget::currentItemChanged 的调用。
// 名称：currentItemChanged
// 地址：0x418672d0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QListWidget::currentItemChanged(QListWidget *this,QListWidgetItem *param_1,QListWidgetItem *param_2)

{
  currentItemChanged(this,param_1,param_2);
  return;
}
