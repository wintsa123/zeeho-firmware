// 功能：仪表主控件 appWidgetHide 中可见隐藏控件。
// 名称：appWidgetHide
// 地址：0xf7bec
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::appWidgetHide() */

void __thiscall BaseWidget::appWidgetHide(BaseWidget *this)

{
  QWidget::hide();
  QWidget::hide();
  this[0x1b8] = (BaseWidget)0x1;
  return;
}
