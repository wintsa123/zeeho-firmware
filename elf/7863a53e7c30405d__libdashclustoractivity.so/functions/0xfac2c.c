// 功能：析构 BaseWidget 对象。
// 名称：~BaseWidget
// 地址：0xfac2c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::~BaseWidget() */

BaseWidget * __thiscall BaseWidget::~BaseWidget(BaseWidget *this)

{
  ~BaseWidget(this);
  operator_delete(this,0x264);
  return this;
}
