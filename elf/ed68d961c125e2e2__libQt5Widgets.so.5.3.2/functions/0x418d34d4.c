// 功能：析构 QDialogButtonBox 对象。
// 名称：~QDialogButtonBox
// 地址：0x418d34d4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDialogButtonBox::~QDialogButtonBox() */

QDialogButtonBox * __thiscall QDialogButtonBox::~QDialogButtonBox(QDialogButtonBox *this)

{
  *(undefined ***)this = &PTR_metaObject_41a29ee8;
  *(undefined ***)(this + 8) = &PTR__QDialogButtonBox_41a29fb8;
  QWidget::~QWidget((QWidget *)this);
  return this;
}
