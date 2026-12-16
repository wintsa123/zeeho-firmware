// 功能：QMenuBar：添加 Action。
// 名称：addAction
// 地址：0x418ed208
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenuBar::addAction(QString const&) */

QAction * __thiscall QMenuBar::addAction(QMenuBar *this,QString *param_1)

{
  QAction *this_00;

  this_00 = operator_new(8);
  QAction::QAction(this_00,param_1,(QObject *)this);
  QWidget::addAction((QAction *)this);
  return this_00;
}
