// 功能：构造 SpHorStrButton 对象。
// 名称：SpHorStrButton
// 地址：0x41fe80d4
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpHorStrButton::SpHorStrButton(QWidget*) */

SpHorStrButton * __thiscall SpHorStrButton::SpHorStrButton(SpHorStrButton *this,QWidget *param_1)

{
  undefined4 in_r3;
  QWidget *pQStack_24;

  pQStack_24 = param_1;
  QWidget::QWidget((QWidget *)this,param_1,0,in_r3,this);
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined ***)this = &PTR_metaObject_42004404;
  *(undefined ***)(this + 8) = &PTR__SpHorStrButton_420044d4;
  QString::QString((QString *)(this + 0x1c),"0");
  QString::QString((QString *)(this + 0x20),"default");
  QString::QString((QString *)&pQStack_24,"");
  QPixmap::QPixmap((QPixmap *)(this + 0x24),(QString *)&pQStack_24,0);
  QString::~QString((QString *)&pQStack_24);
  QString::QString((QString *)&pQStack_24,"");
  QPixmap::QPixmap((QPixmap *)(this + 0x3c),(QString *)&pQStack_24,0);
  QString::~QString((QString *)&pQStack_24);
  QString::QString((QString *)&pQStack_24,"");
  QPixmap::QPixmap((QPixmap *)(this + 0x54),(QString *)&pQStack_24,0);
  QString::~QString((QString *)&pQStack_24);
  *(undefined2 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = 0x19;
  return this;
}
