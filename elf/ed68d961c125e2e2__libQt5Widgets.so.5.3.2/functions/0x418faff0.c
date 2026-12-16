// 功能：实现 iconSize：检查条件或比较数据并返回判断结果；调用 QTabWidget::iconSize、QTabBar::iconSize，返回处理结果。
// 名称：iconSize
// 地址：0x418faff0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabWidget::iconSize() const */

QTabWidget * __thiscall QTabWidget::iconSize(QTabWidget *this)

{
  QTabBar::iconSize();
  return this;
}
