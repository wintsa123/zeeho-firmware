// 功能：BaseWidget：关闭 AteScreenColor。
// 名称：closeAteScreenColor
// 地址：0xf8088
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::closeAteScreenColor() */

void __thiscall BaseWidget::closeAteScreenColor(BaseWidget *this)

{
  this[0x260] = (BaseWidget)0x0;
  QWidget::update();
  return;
}
