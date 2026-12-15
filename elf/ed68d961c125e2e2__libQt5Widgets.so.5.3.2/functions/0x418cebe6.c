// 功能：析构 QDateEdit 对象。
// 名称：~QDateEdit
// 地址：0x418cebe6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateEdit::~QDateEdit() */

QDateEdit * __thiscall QDateEdit::~QDateEdit(QDateEdit *this)

{
  *(undefined ***)this = &PTR_metaObject_41a29d34;
  *(undefined ***)(this + 8) = &PTR__QDateEdit_41a29e20;
  QDateTimeEdit::~QDateTimeEdit((QDateTimeEdit *)this);
  return this;
}
