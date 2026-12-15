// 功能：QActionGroup：添加 Action。
// 名称：addAction
// 地址：0x4186e2f4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QActionGroup::addAction(QString const&) */

QAction * __thiscall QActionGroup::addAction(QActionGroup *this,QString *param_1)

{
  QAction *this_00;

  this_00 = operator_new(8);
  QAction::QAction(this_00,param_1,(QObject *)this);
  return this_00;
}
