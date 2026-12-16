// 功能：将调用转交给 QWidgetPrivate::childAt_helper。
// 名称：childAt
// 地址：0x418824da
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::childAt(QPoint const&) const */

void __thiscall QWidget::childAt(QWidget *this,QPoint *param_1)

{
  QWidgetPrivate::childAt_helper(*(QWidgetPrivate **)(this + 4),param_1,false);
  return;
}
