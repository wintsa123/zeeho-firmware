// 功能：QWidget：设置 UpdatesEnabled。
// 名称：setUpdatesEnabled
// 地址：0x4188586c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::setUpdatesEnabled(bool) */

void __thiscall QWidget::setUpdatesEnabled(QWidget *this,bool param_1)

{
  QWidgetPrivate *this_00;

  this_00 = *(QWidgetPrivate **)(this + 4);
  setAttribute(this,0x3b,!param_1);
  QWidgetPrivate::setUpdatesEnabled_helper(this_00,param_1);
  return;
}
