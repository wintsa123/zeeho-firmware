// 功能：析构 QDialog 对象。
// 名称：~QDialog
// 地址：0x419178fa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDialog::~QDialog() */

QDialog * __thiscall QDialog::~QDialog(QDialog *this)

{
  *(undefined ***)this = &PTR_metaObject_41a2c500;
  *(undefined ***)(this + 8) = &PTR__QDialog_41a2c5e4;
  QWidget::hide((QWidget *)this);
  QWidget::~QWidget((QWidget *)this);
  return this;
}
