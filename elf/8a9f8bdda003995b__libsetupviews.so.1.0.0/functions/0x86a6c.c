// 功能：构造 AbstractWheelWidget 对象。
// 名称：AbstractWheelWidget
// 地址：0x86a6c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* AbstractWheelWidget::AbstractWheelWidget(bool, QWidget*) */

AbstractWheelWidget * __thiscall
AbstractWheelWidget::AbstractWheelWidget(AbstractWheelWidget *this,bool param_1,QWidget *param_2)

{
  QWidget::QWidget((QWidget *)this,param_2,0);
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined ***)this = &PTR_metaObject_0018953c;
  *(undefined **)(this + 8) = &DAT_00189618;
  QScroller::grabGesture(this,!param_1);
  return this;
}
