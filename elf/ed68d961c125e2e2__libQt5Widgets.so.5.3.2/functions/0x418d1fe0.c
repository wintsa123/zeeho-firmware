// 功能：构造 QTimeEdit 对象。
// 名称：QTimeEdit
// 地址：0x418d1fe0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeEdit::QTimeEdit(QTime const&, QWidget*) */

QTimeEdit * __thiscall QTimeEdit::QTimeEdit(QTimeEdit *this,QTime *param_1,QWidget *param_2)

{
  QVariant aQStack_28 [20];

  ::QVariant::QVariant(aQStack_28,param_1);
  QDateTimeEdit::QDateTimeEdit((QDateTimeEdit *)this,aQStack_28,0xf,param_2);
  ::QVariant::~QVariant(aQStack_28);
  *(undefined ***)this = &PTR_metaObject_41a29c20;
  *(undefined ***)(this + 8) = &PTR__QTimeEdit_41a29d0c;
  return this;
}
