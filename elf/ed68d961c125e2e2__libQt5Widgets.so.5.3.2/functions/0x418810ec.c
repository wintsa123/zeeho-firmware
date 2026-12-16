// 功能：QWidget：更新 Geometry。
// 名称：updateGeometry
// 地址：0x418810ec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::updateGeometry() */

void __thiscall QWidget::updateGeometry(QWidget *this)

{
  QWidgetPrivate::updateGeometry_helper(*(QWidgetPrivate **)(this + 4),false);
  return;
}
