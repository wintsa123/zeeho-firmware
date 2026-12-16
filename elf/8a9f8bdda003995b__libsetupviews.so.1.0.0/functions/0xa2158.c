// 功能：构造 OnoffHelpWidget 对象。
// 名称：OnoffHelpWidget
// 地址：0xa2158
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* OnoffHelpWidget::OnoffHelpWidget(bool, bool, QStandardItem*, QWidget*) */

OnoffHelpWidget * __thiscall
OnoffHelpWidget::OnoffHelpWidget
          (OnoffHelpWidget *this,bool param_1,bool param_2,QStandardItem *param_3,QWidget *param_4)

{
  OnoffBtn *this_00;
  QHBoxLayout *this_01;
  QSpacerItem *pQVar1;
  SpHorStrButton *this_02;
  Connection aCStack_40 [4];
  QString aQStack_3c [4];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  QWidget::QWidget((QWidget *)this,param_4,0);
  *(QStandardItem **)(this + 0x1c) = param_3;
  *(undefined ***)this = &PTR_metaObject_0018aac0;
  *(undefined ***)(this + 8) = &PTR__OnoffHelpWidget_0018ab90;
  this_00 = operator_new(0x1c);
  smartPhone::OnoffBtn::OnoffBtn(this_00,param_1,(QWidget *)this);
  *(OnoffBtn **)(this + 0x18) = this_00;
  smartPhone::OnoffBtn::setBtnDisable(this_00,!param_2);
  this_01 = operator_new(0x10);
  QHBoxLayout::QHBoxLayout(this_01,(QWidget *)this);
  pQVar1 = operator_new(0x24);
  QSpacerItem::QSpacerItem(pQVar1,0x316,1,1,7);
  this_02 = operator_new(0x7c);
  SpHorStrButton::SpHorStrButton(this_02,(QWidget *)this);
  QWidget::setMinimumSize((int)this_02,0x2a);
  QString::QString((QString *)&local_38,"");
  SpHorStrButton::setDisplayString((QString *)this_02);
  QString::~QString((QString *)&local_38);
  local_38 = 1;
  SpHorStrButton::setStringPosition((StrPosition *)this_02);
  QString::fromUtf8(aQStack_3c,":/images/06_help_n",-1);
  QPixmap::QPixmap((QPixmap *)&local_38,aQStack_3c,0);
  SpHorStrButton::setNormalPixmap((QPixmap *)this_02);
  QPixmap::~QPixmap((QPixmap *)&local_38);
  QString::~QString(aQStack_3c);
  QString::fromUtf8(aQStack_3c,":/images/06_help_d",-1);
  QPixmap::QPixmap((QPixmap *)&local_38,aQStack_3c,0);
  SpHorStrButton::setPressPixmap((QPixmap *)this_02);
  QPixmap::~QPixmap((QPixmap *)&local_38);
  QString::~QString(aQStack_3c);
  (**(code **)(*(int *)this_01 + 0x38))(this_01,pQVar1);
  QBoxLayout::addWidget(this_01,*(undefined4 *)(this + 0x18),0);
  QBoxLayout::addWidget(this_01,this_02,0);
  local_38 = 5;
  uStack_34 = 0;
  local_30 = 0x1e;
  uStack_2c = 0;
  QLayout::setContentsMargins((QMargins *)this_01);
  QWidget::setLayout((QLayout *)this);
  QObject::connect(aCStack_40,*(undefined4 *)(this + 0x18),"2onoffStateChanged(bool)",this,
                   "1onoffStateChanged(bool)",0);
  QMetaObject::Connection::~Connection(aCStack_40);
  QObject::connect(aQStack_3c,*(undefined4 *)(this + 0x18),"2disableButtonClicked()",this,
                   "1disableButtonClicked()",0);
  QMetaObject::Connection::~Connection((Connection *)aQStack_3c);
  QObject::connect((QString *)&local_38,this_02,"2clicked(QString)",this,"1helpClicked()",0);
  QMetaObject::Connection::~Connection((Connection *)&local_38);
  QString::QString((QString *)&local_38,"background-color:transparent;");
  QWidget::setStyleSheet((QString *)this);
  QString::~QString((QString *)&local_38);
  return this;
}
