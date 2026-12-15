// 功能：构造 ScaleSetSlider 对象。
// 名称：ScaleSetSlider
// 地址：0x693e4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ScaleSetSlider::ScaleSetSlider(int, int, QStandardItem*, QWidget*) */

ScaleSetSlider * __thiscall
ScaleSetSlider::ScaleSetSlider
          (ScaleSetSlider *this,int param_1,int param_2,QStandardItem *param_3,QWidget *param_4)

{
  QHBoxLayout *this_00;
  QSpacerItem *pQVar1;
  QLabel *pQVar2;
  Slider *this_01;
  char *pcVar3;
  QDebug *pQVar4;
  QTextStream *pQVar5;
  int iVar6;
  QString *pQVar7;
  QDebug aQStack_64 [4];
  QString aQStack_60 [4];
  undefined4 local_5c;
  QFont aQStack_58 [8];
  QVariant aQStack_50 [20];
  int local_3c [2];
  char *local_34;
  char *local_30;
  char *local_2c;

  QWidget::QWidget((QWidget *)this,param_4,0);
  *(int *)(this + 0x18) = param_2;
  *(undefined ***)this = &PTR_metaObject_0018840c;
  *(undefined ***)(this + 8) = &PTR__ScaleSetSlider_001884dc;
  this_00 = operator_new(0x10);
  QHBoxLayout::QHBoxLayout(this_00,(QWidget *)this);
  if (param_3 == (QStandardItem *)0x0) {
    pQVar1 = operator_new(0x24);
    QSpacerItem::QSpacerItem(pQVar1,0x1c2,1,0,1);
    local_3c[1] = 0x1bb;
    local_3c[0] = 1;
    local_34 = "src/setupmodel/setuplistview.cpp";
    local_30 = "ScaleSetSlider::ScaleSetSlider(int, int, QStandardItem*, QWidget*)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_50,"[QT]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[SetupListView]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"\x1b[31m");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"\x1b[1m");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"input item is NULL");
    QDebug::operator<<(pQVar4,"\x1b[0m \x1b[2m");
    QDebug::~QDebug((QDebug *)aQStack_50);
  }
  else {
    (**(code **)(*(int *)param_3 + 8))(aQStack_50,param_3,0xd);
    QVariant::toRect();
    QVariant::~QVariant(aQStack_50);
    iVar6 = (int)local_34 - local_3c[0];
    pQVar1 = operator_new(0x24);
    QSpacerItem::QSpacerItem(pQVar1,(iVar6 * 500 + 500) / 0x33e,1,0,1);
  }
  pQVar2 = operator_new(0x18);
  QLabel::QLabel(pQVar2,this,0);
  *(QLabel **)(this + 0x1c) = pQVar2;
  QLabel::setAlignment(pQVar2,0x82);
  pQVar7 = *(QString **)(this + 0x1c);
  QString::QString((QString *)local_3c,
                   "QLabel:disabled{color:darkGray;}                          QLabel:enabled{color:rgb(65,212,235);}"
                  );
  QWidget::setStyleSheet(pQVar7);
  QString::~QString((QString *)local_3c);
  QFont::QFont(aQStack_58);
  QFont::setPointSize((int)aQStack_58);
  QWidget::setFont(*(QFont **)(this + 0x1c));
  this_01 = operator_new(0x18);
  Slider::Slider(this_01,(QWidget *)this);
  *(Slider **)(this + 0x20) = this_01;
  QAbstractSlider::setMinimum((int)this_01);
  QAbstractSlider::setMaximum(*(int *)(this + 0x20));
  QAbstractSlider::setValue(*(int *)(this + 0x20));
  QAbstractSlider::setOrientation(*(undefined4 *)(this + 0x20),1);
  QWidget::setFixedWidth(*(int *)(this + 0x20));
  QWidget::setFixedHeight(*(int *)(this + 0x20));
  QString::QString((QString *)local_3c,":/qss/setupslider.qss");
  QFile::QFile((QFile *)aQStack_50,(QString *)local_3c);
  QString::~QString((QString *)local_3c);
  QFile::open(aQStack_50,1);
  pQVar7 = *(QString **)(this + 0x20);
  QIODevice::readAll();
  pcVar3 = (char *)(local_3c[0] + *(int *)(local_3c[0] + 0xc));
  if (pcVar3 == (char *)0x0) {
    iVar6 = 0;
  }
  else {
    for (iVar6 = 0; (*(int *)(local_3c[0] + 4) != iVar6 && (pcVar3[iVar6] != '\0'));
        iVar6 = iVar6 + 1) {
    }
  }
  local_5c = QString::fromAscii_helper(pcVar3,iVar6);
  QWidget::setStyleSheet(pQVar7);
  QString::~QString((QString *)&local_5c);
  QByteArray::~QByteArray((QByteArray *)local_3c);
  QFileDevice::close();
  local_3c[0] = 1;
  local_3c[1] = 0x1d3;
  local_34 = "src/setupmodel/setuplistview.cpp";
  local_30 = "ScaleSetSlider::ScaleSetSlider(int, int, QStandardItem*, QWidget*)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar4 = (QDebug *)QDebug::operator<<(aQStack_64,"[QT]");
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[SetupListView]");
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"string");
  QTextStream::operator<<(*(QTextStream **)pQVar4,param_2);
  pQVar4 = (QDebug *)QDebug::maybeSpace(pQVar4);
  QString::QString((QString *)&local_5c,"%1");
  QString::arg(aQStack_60,(QString *)&local_5c,param_2,param_2 >> 0x1f,0,10,0x20);
  pQVar5 = (QTextStream *)QTextStream::operator<<(*(QTextStream **)pQVar4,'\"');
  pQVar5 = (QTextStream *)QTextStream::operator<<(pQVar5,aQStack_60);
  QTextStream::operator<<(pQVar5,'\"');
  QDebug::maybeSpace(pQVar4);
  QString::~QString(aQStack_60);
  QString::~QString((QString *)&local_5c);
  QDebug::~QDebug(aQStack_64);
  pQVar7 = *(QString **)(this + 0x1c);
  QString::QString((QString *)local_3c,"%1");
  QString::arg((QString *)&local_5c,(QString *)local_3c,param_2,param_2 >> 0x1f,0,10,0x20);
  QLabel::setText(pQVar7);
  QString::~QString((QString *)&local_5c);
  QString::~QString((QString *)local_3c);
  QObject::connect((QString *)&local_5c,*(undefined4 *)(this + 0x20),"2valueChanged(int)",this,
                   "1updateLabel(int)",0);
  QMetaObject::Connection::~Connection((Connection *)&local_5c);
  QObject::connect((QString *)local_3c,*(undefined4 *)(this + 0x20),"2dataChangeSig(int)",this,
                   "1scaleValueChanged(int)",0);
  QMetaObject::Connection::~Connection((Connection *)local_3c);
  QBoxLayout::addSpacerItem((QSpacerItem *)this_00);
  QBoxLayout::addWidget(this_00,*(undefined4 *)(this + 0x1c),0);
  QBoxLayout::addWidget(this_00,*(undefined4 *)(this + 0x20),0);
  *(QStandardItem **)(this + 0x24) = param_3;
  QString::QString((QString *)local_3c,"background-color:transparent;");
  QWidget::setStyleSheet((QString *)this);
  QString::~QString((QString *)local_3c);
  QLayout::setContentsMargins((int)this_00,8,0,0x1e);
  QWidget::setLayout((QLayout *)this);
  QFile::~QFile((QFile *)aQStack_50);
  QFont::~QFont(aQStack_58);
  return this;
}
