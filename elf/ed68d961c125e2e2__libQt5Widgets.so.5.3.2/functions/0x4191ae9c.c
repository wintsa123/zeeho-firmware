// 功能：析构 QProgressDialog 对象。
// 名称：~QProgressDialog
// 地址：0x4191ae9c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProgressDialog::~QProgressDialog() */

QProgressDialog * __thiscall QProgressDialog::~QProgressDialog(QProgressDialog *this)

{
  *(undefined ***)this = &PTR_metaObject_41a2cb44;
  *(undefined ***)(this + 8) = &PTR__QProgressDialog_41a2cc28;
  QDialog::~QDialog((QDialog *)this);
  return this;
}
