// 功能：析构 FnClickDialog 对象。
// 名称：~FnClickDialog
// 地址：0x7a948
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* FnClickDialog::~FnClickDialog() */

FnClickDialog * __thiscall FnClickDialog::~FnClickDialog(FnClickDialog *this)

{
  *(undefined ***)this = &PTR_metaObject_000cea3c;
  *(undefined ***)(this + 8) = &PTR__FnClickDialog_000ceb0c;
  QFont::~QFont((QFont *)(this + 0x48));
  QWidget::~QWidget((QWidget *)this);
  return this;
}
