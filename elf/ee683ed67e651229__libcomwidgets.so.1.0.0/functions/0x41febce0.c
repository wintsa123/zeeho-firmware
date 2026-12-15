// 功能：构造 SpLockButton 对象。
// 名称：SpLockButton
// 地址：0x41febce0
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpLockButton::SpLockButton(QWidget*) */

SpLockButton * __thiscall SpLockButton::SpLockButton(SpLockButton *this,QWidget *param_1)

{
  undefined4 in_r3;
  QString aQStack_24 [4];

  QWidget::QWidget((QWidget *)this,param_1,0,in_r3,this,param_1);
  *(undefined ***)this = &PTR_metaObject_42004f34;
  *(undefined ***)(this + 8) = &PTR__SpLockButton_42005004;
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
  *(undefined2 *)(this + 0x78) = 0;
  QString::QString((QString *)(this + 0x7c),"SpLockButton_ID");
  *(undefined4 **)(this + 0x80) = &QArrayData::shared_null;
  QColor::setRgb((int)(this + 0x84),0xff,0xff,0xff);
  QColor::setRgb((int)(this + 0x94),0xff,0,0);
  QColor::setRgb((int)(this + 0xa4),100,100,100);
  return this;
}
