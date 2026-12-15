// 功能：析构 StringWheelWidget 对象。
// 名称：~StringWheelWidget
// 地址：0x86e98
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* StringWheelWidget::~StringWheelWidget() */

StringWheelWidget * __thiscall StringWheelWidget::~StringWheelWidget(StringWheelWidget *this)

{
  ~StringWheelWidget(this);
  operator_delete(this,0x28);
  return this;
}
