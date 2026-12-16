// 功能：构造 QStyleOptionComboBox 对象。
// 名称：QStyleOptionComboBox
// 地址：0x41899678
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyleOptionComboBox::QStyleOptionComboBox() */

QStyleOptionComboBox * __thiscall
QStyleOptionComboBox::QStyleOptionComboBox(QStyleOptionComboBox *this)

{
  QStyleOptionComplex::QStyleOptionComplex((QStyleOptionComplex *)this,1,0xf0004);
  this[0x38] = (QStyleOptionComboBox)0x0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  this[0x4c] = (QStyleOptionComboBox)0x1;
  *(undefined4 *)(this + 0x44) = 0xffffffff;
  *(undefined4 *)(this + 0x48) = 0xffffffff;
  *(undefined4 **)(this + 0x50) = &QArrayData::shared_null;
  QIcon::QIcon((QIcon *)(this + 0x54));
  *(undefined4 *)(this + 0x58) = 0xffffffff;
  *(undefined4 *)(this + 0x5c) = 0xffffffff;
  return this;
}
