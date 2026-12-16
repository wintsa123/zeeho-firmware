// 功能：构造 QDateEdit 对象。
// 名称：QDateEdit
// 地址：0x418d20a0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateEdit::QDateEdit(QDate const&, QWidget*) */

QDateEdit * __thiscall QDateEdit::QDateEdit(QDateEdit *this,QDate *param_1,QWidget *param_2)

{
  QVariant aQStack_28 [20];

  ::QVariant::QVariant(aQStack_28,param_1);
  QDateTimeEdit::QDateTimeEdit((QDateTimeEdit *)this,aQStack_28,0xe,param_2);
  ::QVariant::~QVariant(aQStack_28);
  *(undefined ***)this = &PTR_metaObject_41a29d34;
  *(undefined ***)(this + 8) = &PTR__QDateEdit_41a29e20;
  return this;
}
