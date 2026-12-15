// 功能：析构 QDateTimeEdit 对象。
// 名称：~QDateTimeEdit
// 地址：0x418ceb8c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeEdit::~QDateTimeEdit() */

QDateTimeEdit * __thiscall QDateTimeEdit::~QDateTimeEdit(QDateTimeEdit *this)

{
  *(undefined ***)this = &PTR_metaObject_41a29b0c;
  *(undefined ***)(this + 8) = &PTR__QDateTimeEdit_41a29bf8;
  QAbstractSpinBox::~QAbstractSpinBox((QAbstractSpinBox *)this);
  return this;
}
