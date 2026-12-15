// 功能：构造 QStyleOptionDockWidget 对象。
// 名称：QStyleOptionDockWidget
// 地址：0x418995bc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyleOptionDockWidget::QStyleOptionDockWidget(int) */

QStyleOptionDockWidget * __thiscall
QStyleOptionDockWidget::QStyleOptionDockWidget(QStyleOptionDockWidget *this,int param_1)

{
  QStyleOption::QStyleOption((QStyleOption *)this,param_1,9);
  *(undefined4 **)(this + 0x30) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0x34) = 0;
  return this;
}
