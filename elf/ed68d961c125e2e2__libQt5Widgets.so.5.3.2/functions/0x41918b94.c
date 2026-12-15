// 功能：析构 QMessageBox 对象。
// 名称：~QMessageBox
// 地址：0x41918b94
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageBox::~QMessageBox() */

QMessageBox * __thiscall QMessageBox::~QMessageBox(QMessageBox *this)

{
  *(undefined ***)this = &PTR_metaObject_41a2c9e0;
  *(undefined ***)(this + 8) = &PTR__QMessageBox_41a2cac4;
  QDialog::~QDialog((QDialog *)this);
  return this;
}
