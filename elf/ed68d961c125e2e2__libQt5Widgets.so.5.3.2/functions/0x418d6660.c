// 功能：QDockWidget：设置 Widget。
// 名称：setWidget
// 地址：0x418d6660
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDockWidget::setWidget(QWidget*) */

void __thiscall QDockWidget::setWidget(QDockWidget *this,QWidget *param_1)

{
  QDockWidgetLayout *pQVar1;

  QWidget::layout((QWidget *)this);
  pQVar1 = (QDockWidgetLayout *)FUN_418d6be0();
  QDockWidgetLayout::setWidgetForRole(pQVar1,0,param_1);
  return;
}
