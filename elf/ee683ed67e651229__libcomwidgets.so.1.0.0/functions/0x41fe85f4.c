// 功能：构造 SpVerStrButton 对象。
// 名称：SpVerStrButton
// 地址：0x41fe85f4
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpVerStrButton::SpVerStrButton(QWidget*) */

SpVerStrButton * __thiscall SpVerStrButton::SpVerStrButton(SpVerStrButton *this,QWidget *param_1)

{
  undefined4 in_r3;
  QWidget *pQStack_1c;

  pQStack_1c = param_1;
  QWidget::QWidget((QWidget *)this,param_1,0,in_r3,this);
  *(undefined ***)this = &PTR_metaObject_42004520;
  *(undefined ***)(this + 8) = &PTR__SpVerStrButton_420045f0;
  QString::QString((QString *)&pQStack_1c,"");
  QPixmap::QPixmap((QPixmap *)(this + 0x18),(QString *)&pQStack_1c,0);
  QString::~QString((QString *)&pQStack_1c);
  QString::QString((QString *)&pQStack_1c,"");
  QPixmap::QPixmap((QPixmap *)(this + 0x30),(QString *)&pQStack_1c,0);
  QString::~QString((QString *)&pQStack_1c);
  QString::QString((QString *)&pQStack_1c,"");
  QPixmap::QPixmap((QPixmap *)(this + 0x48),(QString *)&pQStack_1c,0);
  QString::~QString((QString *)&pQStack_1c);
  QString::QString((QString *)(this + 0x60),"Text");
  QColor::QColor((QColor *)(this + 100),2);
  QColor::QColor((QColor *)(this + 0x74),7);
  *(undefined4 *)(this + 0x84) = 0xffffffff;
  *(undefined4 *)(this + 0x88) = 5;
  *(undefined4 *)(this + 0x8c) = 0x10;
  *(undefined2 *)(this + 0x90) = 0;
  this[0x92] = (SpVerStrButton)0x0;
  *(undefined4 *)(this + 0x94) = 0x20;
  *(undefined4 *)(this + 0x98) = 0x20;
  return this;
}
