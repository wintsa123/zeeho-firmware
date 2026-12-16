// 功能：构造 MotoSet 对象。
// 名称：MotoSet
// 地址：0x1386b8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MotoSet::MotoSet(QWidget*) */

MotoSet * __thiscall MotoSet::MotoSet(MotoSet *this,QWidget *param_1)

{
  QWidget *apQStack_14 [2];

  apQStack_14[0] = param_1;
  FirstBaseWidget::FirstBaseWidget((FirstBaseWidget *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_0212c9a8;
  *(undefined **)(this + 8) = &DAT_0212caec;
  this[100] = (MotoSet)0x1;
  QString::QString((QString *)apQStack_14,"border: 2px white solid;background:transparent;");
  QWidget::setStyleSheet((QString *)this);
  QString::~QString((QString *)apQStack_14);
  return this;
}
