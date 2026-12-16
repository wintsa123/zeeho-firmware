// 功能：实现 tabsClosable：处理相关业务逻辑；调用 QTabWidget::tabsClosable、tabBar、QTabBar::tabsClosable，返回处理结果。
// 名称：tabsClosable
// 地址：0x418faef4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabWidget::tabsClosable() const */

void __thiscall QTabWidget::tabsClosable(QTabWidget *this)

{
  QTabBar *this_00;

  this_00 = (QTabBar *)tabBar(this);
  QTabBar::tabsClosable(this_00);
  return;
}
