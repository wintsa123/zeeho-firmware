// 功能：QTabWidget：添加 Tab。
// 名称：addTab
// 地址：0x418fb480
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabWidget::addTab(QWidget*, QIcon const&, QString const&) */

void __thiscall
QTabWidget::addTab(QTabWidget *this,QWidget *param_1,QIcon *param_2,QString *param_3)

{
  insertTab(this,-1,param_1,param_2,param_3);
  return;
}
