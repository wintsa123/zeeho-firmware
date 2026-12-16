// 功能：构造 BaseDialog 对象。
// 名称：BaseDialog
// 地址：0x53018
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseDialog::BaseDialog(QWidget*, QRect) */

BaseDialog * __thiscall
BaseDialog::BaseDialog(BaseDialog *this,undefined4 param_1,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_1c;

  uStack_1c = param_1;
  QWidget::QWidget((QWidget *)this,param_1,0,param_4,this);
  *(undefined ***)this = &PTR_metaObject_000ce01c;
  *(undefined ***)(this + 8) = &PTR__BaseDialog_000ce128;
  QFont::QFont((QFont *)(this + 0x2c));
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 **)(this + 0x68) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x6c) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x70) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x74) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xcc) = 0;
  *(undefined4 *)(this + 0xd0) = 0;
  *(undefined4 **)(this + 0xe0) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0xd4) = 0;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined2 *)(this + 0xf8) = 0x100;
  this[0xdc] = (BaseDialog)0x0;
  *(undefined4 *)(this + 0xf4) = 0;
  *(undefined4 *)(this + 0xfc) = 0;
  *(undefined4 *)(this + 0x100) = 0;
  *(undefined4 *)(this + 0x104) = 0;
  *(undefined4 *)(this + 0x108) = 0;
  *(undefined4 *)(this + 0x10c) = 0;
  *(undefined4 *)(this + 0x110) = 0;
  *(undefined4 *)(this + 0x114) = 0;
  this[0x118] = (BaseDialog)0x1;
  *(undefined4 *)(this + 0x11c) = 0;
  *(undefined4 *)(this + 0x120) = 0;
  *(undefined2 *)(this + 0x124) = 0;
  this[0x126] = (BaseDialog)0x0;
  QString::QString((QString *)&uStack_1c,"Alibaba PuHuiTi");
  QFont::setFamily((QString *)(this + 0x2c));
  QString::~QString((QString *)&uStack_1c);
  QWidget::setGeometry((QRect *)this);
  return this;
}
