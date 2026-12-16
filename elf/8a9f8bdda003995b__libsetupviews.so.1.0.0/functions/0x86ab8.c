// 功能：析构 AbstractWheelWidget 对象。
// 名称：~AbstractWheelWidget
// 地址：0x86ab8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* AbstractWheelWidget::~AbstractWheelWidget() */

AbstractWheelWidget * __thiscall
AbstractWheelWidget::~AbstractWheelWidget(AbstractWheelWidget *this)

{
  *(undefined ***)this = &PTR_metaObject_0018953c;
  *(undefined **)(this + 8) = &DAT_00189618;
  QWidget::~QWidget((QWidget *)this);
  return this;
}
