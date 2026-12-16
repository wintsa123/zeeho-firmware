// 功能：QTabWidget：设置 TabIcon。
// 名称：setTabIcon
// 地址：0x418fb4f0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabWidget::setTabIcon(int, QIcon const&) */

void __thiscall QTabWidget::setTabIcon(QTabWidget *this,int param_1,QIcon *param_2)

{
  QTabBar::setTabIcon(*(QTabBar **)(*(int *)(this + 4) + 0x100),param_1,param_2);
  setUpLayout(this,false);
  return;
}
