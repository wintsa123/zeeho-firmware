// 功能：QTabWidget：设置 Movable。
// 名称：setMovable
// 地址：0x418faf10
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabWidget::setMovable(bool) */

void __thiscall QTabWidget::setMovable(QTabWidget *this,bool param_1)

{
  QTabBar *this_00;

  this_00 = (QTabBar *)tabBar(this);
  QTabBar::setMovable(this_00,param_1);
  return;
}
