// 功能：构造 QLineEdit 对象。
// 名称：QLineEdit
// 地址：0x418e260e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineEdit::QLineEdit(QWidget*) */

QLineEdit * __thiscall QLineEdit::QLineEdit(QLineEdit *this,QWidget *param_1)

{
  void *pvVar1;
  QLineEdit *pQVar2;
  QWidget *local_1c [2];

  pQVar2 = this;
  local_1c[0] = param_1;
  pvVar1 = operator_new(0x154);
  FUN_418e360c();
  QWidget::QWidget((QWidget *)this,pvVar1,param_1,0,pQVar2);
  *(undefined ***)(this + 8) = &PTR__QLineEdit_41a2a8f0;
  *(undefined ***)this = &PTR_metaObject_41a2a820;
  local_1c[0] = (QWidget *)&QArrayData::shared_null;
  FUN_418e06b8(*(undefined4 *)(this + 4),local_1c);
  FUN_4186e0ca(local_1c);
  return this;
}
