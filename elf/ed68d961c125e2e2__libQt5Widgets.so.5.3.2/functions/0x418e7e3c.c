// 功能：QMenu：添加 Separator。
// 名称：addSeparator
// 地址：0x418e7e3c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenu::addSeparator() */

QAction * __thiscall QMenu::addSeparator(QMenu *this)

{
  QAction *this_00;

  this_00 = operator_new(8);
  QAction::QAction(this_00,(QObject *)this);
  QAction::setSeparator(this_00,true);
  QWidget::addAction((QAction *)this);
  return this_00;
}
