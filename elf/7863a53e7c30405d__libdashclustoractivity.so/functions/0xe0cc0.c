// 功能：把传入字体赋给充电界面对象偏移 0x34 的字体成员。
// 名称：getFont
// 地址：0xe0cc0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ChargeWidget::getFont(QFont) */

void __thiscall ChargeWidget::getFont(ChargeWidget *this,QFont *param_2)

{
  QFont::operator=((QFont *)(this + 0x34),param_2);
  return;
}
