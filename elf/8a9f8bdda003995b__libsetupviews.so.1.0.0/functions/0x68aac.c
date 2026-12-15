// 功能：构造 OnoffBtn 对象。
// 名称：OnoffBtn
// 地址：0x68aac
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* OnoffBtn::OnoffBtn(bool, QWidget*) */

OnoffBtn * __thiscall OnoffBtn::OnoffBtn(OnoffBtn *this,bool param_1,QWidget *param_2)

{
  int iVar1;
  QString aQStack_30 [8];
  QImage aQStack_28 [20];

  QWidget::QWidget((QWidget *)this,param_2,0);
  this[0x18] = (OnoffBtn)param_1;
  *(undefined ***)this = &PTR_metaObject_00188600;
  *(undefined ***)(this + 8) = &PTR__OnoffBtn_001886d0;
  this[0x19] = (OnoffBtn)0x0;
  QString::QString(aQStack_30,":/images/02_switch_off.png");
  QImage::QImage(aQStack_28,aQStack_30,(char *)0x0);
  QString::~QString(aQStack_30);
  iVar1 = QImage::width();
  QImage::height();
  QWidget::setFixedSize((int)this,iVar1);
  QString::QString(aQStack_30,"QLable{font-size:30px;color:white;}");
  QWidget::setStyleSheet((QString *)this);
  QString::~QString(aQStack_30);
  QFont::QFont((QFont *)aQStack_30);
  QFont::setPointSize((int)aQStack_30);
  QWidget::setFont((QFont *)this);
  QFont::~QFont((QFont *)aQStack_30);
  QImage::~QImage(aQStack_28);
  return this;
}
