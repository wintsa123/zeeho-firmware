// 功能：构造 SpDisLabel 对象。
// 名称：SpDisLabel
// 地址：0x41fe7a20
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpDisLabel::SpDisLabel(QWidget*) */

SpDisLabel * __thiscall SpDisLabel::SpDisLabel(SpDisLabel *this,QWidget *param_1)

{
  undefined4 uVar1;
  undefined4 local_1c [2];

  QWidget::QWidget((QWidget *)this,param_1,0);
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined ***)this = &PTR_metaObject_420042e8;
  *(undefined ***)(this + 8) = &PTR__SpDisLabel_420043b8;
  QColor::QColor((QColor *)(this + 0x1c),3);
  QColor::QColor((QColor *)(this + 0x2c),3);
  QColor::setRgb((int)(this + 0x3c),0,0,0);
  QColor::setRgb((int)(this + 0x4c),0,0,0);
  uVar1 = 0xffffffff;
  QMetaObject::tr((char *)(this + 0x5c),(char *)&QObject::staticMetaObject,0x41fef1ae);
  local_1c[0] = QString::fromAscii_helper("",0);
  QPixmap::QPixmap((QPixmap *)(this + 0x60),(QString *)local_1c,0,0,uVar1);
  QString::~QString((QString *)local_1c);
  *(undefined4 *)(this + 0x78) = 0x20;
  *(undefined4 *)(this + 0x7c) = 0x20;
  *(undefined2 *)(this + 0x80) = 0;
  this[0x82] = (SpDisLabel)0x1;
  return this;
}
