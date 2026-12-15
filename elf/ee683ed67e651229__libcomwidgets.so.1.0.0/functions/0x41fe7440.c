// 功能：构造 SpIconButton 对象。
// 名称：SpIconButton
// 地址：0x41fe7440
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpIconButton::SpIconButton(QWidget*) */

SpIconButton * __thiscall SpIconButton::SpIconButton(SpIconButton *this,QWidget *param_1)

{
  undefined4 in_r3;
  QString aQStack_24 [4];

  QWidget::QWidget((QWidget *)this,param_1,0,in_r3,this,param_1);
  *(undefined ***)this = &PTR_metaObject_420041cc;
  *(undefined ***)(this + 8) = &PTR__SpIconButton_4200429c;
  QString::QString(aQStack_24,"");
  QPixmap::QPixmap((QPixmap *)(this + 0x18),aQStack_24,0);
  QString::~QString(aQStack_24);
  QString::QString(aQStack_24,"");
  QPixmap::QPixmap((QPixmap *)(this + 0x30),aQStack_24,0);
  QString::~QString(aQStack_24);
  QString::QString(aQStack_24,"");
  QPixmap::QPixmap((QPixmap *)(this + 0x48),aQStack_24,0);
  QString::~QString(aQStack_24);
  *(undefined4 *)(this + 0x68) = 0x20;
  *(undefined4 *)(this + 0x6c) = 0x20;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x70) = 0x9a;
  *(undefined4 *)(this + 0x74) = 0x9a;
  this[0x80] = (SpIconButton)0x0;
  *(undefined4 *)(this + 0x78) = 1000;
  *(undefined4 *)(this + 0x7c) = 0;
  QString::QString((QString *)(this + 0x84),"SpIconButton_ID");
  *(undefined4 **)(this + 0x88) = &QArrayData::shared_null;
  QColor::setRgb((int)(this + 0x8c),0xff,0xff,0xff);
  QColor::setRgb((int)(this + 0x9c),0xff,0,0);
  QColor::setRgb((int)(this + 0xac),100,100,100);
  *(undefined4 *)(this + 0xbc) = 0;
  return this;
}
