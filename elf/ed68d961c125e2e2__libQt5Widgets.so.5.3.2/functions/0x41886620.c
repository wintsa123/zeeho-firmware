// 功能：QWidget：添加 Action。
// 名称：addAction
// 地址：0x41886620
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::addAction(QAction*) */

void QWidget::addAction(QAction *param_1)

{
  QAction *in_r1;

  insertAction((QWidget *)param_1,(QAction *)0x0,in_r1);
  return;
}
