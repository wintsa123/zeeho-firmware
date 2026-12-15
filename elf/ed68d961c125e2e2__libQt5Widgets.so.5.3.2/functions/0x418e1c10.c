// 功能：构造 QLineEdit 对象。
// 名称：QLineEdit
// 地址：0x418e1c10
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineEdit::QLineEdit(QString const&, QWidget*) */

QLineEdit * __thiscall QLineEdit::QLineEdit(QLineEdit *this,QString *param_1,QWidget *param_2)

{
  void *pvVar1;

  pvVar1 = operator_new(0x154);
  FUN_418e360c();
  QWidget::QWidget((QWidget *)this,pvVar1,param_2,0);
  *(undefined ***)this = &PTR_metaObject_41a2a820;
  *(undefined ***)(this + 8) = &PTR__QLineEdit_41a2a8f0;
  FUN_418e06b8(*(undefined4 *)(this + 4),param_1);
  return this;
}
