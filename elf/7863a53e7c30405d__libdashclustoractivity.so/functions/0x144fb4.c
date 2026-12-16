// 功能：构造 CustomButtons 对象。
// 名称：CustomButtons
// 地址：0x144fb4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CustomButtons::CustomButtons(QWidget*) */

CustomButtons * __thiscall CustomButtons::CustomButtons(CustomButtons *this,QWidget *param_1)

{
  QWidget *apQStack_14 [2];

  apQStack_14[0] = param_1;
  FirstBaseWidget::FirstBaseWidget((FirstBaseWidget *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_0212ddf8;
  *(undefined **)(this + 8) = &DAT_0212df3c;
  this[100] = (CustomButtons)0x1;
  QString::QString((QString *)apQStack_14,"border: 2px white solid;background:transparent;");
  QWidget::setStyleSheet((QString *)this);
  QString::~QString((QString *)apQStack_14);
  return this;
}
