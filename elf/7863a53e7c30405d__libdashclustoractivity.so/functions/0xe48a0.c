// 功能：析构 ChargeWidget 对象。
// 名称：~ChargeWidget
// 地址：0xe48a0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ChargeWidget::~ChargeWidget() */

ChargeWidget * __thiscall ChargeWidget::~ChargeWidget(ChargeWidget *this)

{
  ~ChargeWidget(this);
  operator_delete(this,0x104);
  return this;
}
