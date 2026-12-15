// 功能：构造 DrivingAssistanceSet 对象。
// 名称：DrivingAssistanceSet
// 地址：0x13d06c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DrivingAssistanceSet::DrivingAssistanceSet(QWidget*) */

DrivingAssistanceSet * __thiscall
DrivingAssistanceSet::DrivingAssistanceSet(DrivingAssistanceSet *this,QWidget *param_1)

{
  QWidget *apQStack_14 [2];

  apQStack_14[0] = param_1;
  FirstBaseWidget::FirstBaseWidget((FirstBaseWidget *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_0212cfe8;
  *(undefined **)(this + 8) = &DAT_0212d12c;
  this[100] = (DrivingAssistanceSet)0x1;
  QString::QString((QString *)apQStack_14,"border: 2px white solid;background:transparent;");
  QWidget::setStyleSheet((QString *)this);
  QString::~QString((QString *)apQStack_14);
  return this;
}
