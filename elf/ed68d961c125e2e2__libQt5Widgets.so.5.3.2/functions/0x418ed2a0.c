// 功能：QMenuBar：添加 Menu。
// 名称：addMenu
// 地址：0x418ed2a0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenuBar::addMenu(QIcon const&, QString const&) */

QMenu * __thiscall QMenuBar::addMenu(QMenuBar *this,QIcon *param_1,QString *param_2)

{
  QMenu *this_00;

  this_00 = operator_new(0x18);
  QMenu::QMenu(this_00,param_2,(QWidget *)this);
  QMenu::setIcon(this_00,param_1);
  QMenu::menuAction(this_00);
  QWidget::addAction((QAction *)this);
  return this_00;
}
