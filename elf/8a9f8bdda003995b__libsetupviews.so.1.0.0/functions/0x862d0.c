// 功能：构造 SetupTime 对象。
// 名称：SetupTime
// 地址：0x862d0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupTime::SetupTime(QRect, QWidget*) */

SetupTime * __thiscall SetupTime::SetupTime(SetupTime *this)

{
  void *pvVar1;
  StringWheelWidget *pSVar2;
  QHBoxLayout *this_00;
  QDebug *pQVar3;
  QList<QString> *this_01;
  int iVar4;
  undefined4 in_stack_00000004;
  undefined4 *local_68;
  undefined4 *puStack_64;
  int local_60;
  int local_5c;
  Connection aCStack_58 [4];
  QString aQStack_54 [4];
  QString aQStack_50 [4];
  QFont aQStack_4c [8];
  undefined4 local_44;
  undefined4 uStack_40;
  char *local_3c;
  char *local_38;
  char *local_34;

  QString::QString((QString *)&local_44,"setup time");
  BaseView::BaseView((BaseView *)this,(QString *)&local_44,in_stack_00000004);
  QString::~QString((QString *)&local_44);
  *(undefined ***)this = &PTR_metaObject_001892f8;
  *(undefined ***)(this + 8) = &PTR__SetupTime_001893c8;
  pvVar1 = operator_new(0x24);
  this_01 = (QList<QString> *)(this + 0x30);
  *(void **)(this + 0x20) = pvVar1;
  *(undefined4 **)(this + 0x30) = &QListData::shared_null;
  QApplication::font();
  QFont::setPixelSize((int)aQStack_4c);
  QWidget::setFont((QFont *)this);
  Ui_SetupTimeForm::setupUi(*(Ui_SetupTimeForm **)(this + 0x20),(QWidget *)this);
  local_68 = &QListData::shared_null;
  puStack_64 = &QListData::shared_null;
  QString::QString(aQStack_54,"AM");
  QList<QString>::append(this_01,aQStack_54);
  QString::QString(aQStack_50,"PM");
  QList<QString>::append(this_01,aQStack_50);
  QString::QString((QString *)&local_44,"24H");
  QList<QString>::append(this_01,(QString *)&local_44);
  QString::~QString((QString *)&local_44);
  QString::~QString(aQStack_50);
  QString::~QString(aQStack_54);
  iVar4 = 0;
  do {
    QString::number((int)&local_44,iVar4);
    QList<QString>::append((QList<QString> *)&local_68,(QString *)&local_44);
    iVar4 = iVar4 + 1;
    QString::~QString((QString *)&local_44);
  } while (iVar4 != 0x18);
  iVar4 = 0;
  do {
    QString::number((int)&local_44,iVar4);
    QList<QString>::append((QList<QString> *)&puStack_64,(QString *)&local_44);
    iVar4 = iVar4 + 1;
    QString::~QString((QString *)&local_44);
  } while (iVar4 != 0x3c);
  pSVar2 = operator_new(0x28);
  StringWheelWidget::StringWheelWidget(pSVar2,false,(QWidget *)this);
  *(StringWheelWidget **)(this + 0x24) = pSVar2;
  StringWheelWidget::setItems(pSVar2,(QStringList *)this_01);
  StringWheelWidget::setFitCountHeight(*(int *)(this + 0x24));
  pSVar2 = operator_new(0x28);
  StringWheelWidget::StringWheelWidget(pSVar2,false,(QWidget *)this);
  *(StringWheelWidget **)(this + 0x28) = pSVar2;
  StringWheelWidget::setItems(pSVar2,(QStringList *)&local_68);
  StringWheelWidget::setFitCountHeight(*(int *)(this + 0x28));
  pSVar2 = operator_new(0x28);
  StringWheelWidget::StringWheelWidget(pSVar2,false,(QWidget *)this);
  *(StringWheelWidget **)(this + 0x2c) = pSVar2;
  StringWheelWidget::setItems(pSVar2,(QStringList *)&puStack_64);
  StringWheelWidget::setFitCountHeight(*(int *)(this + 0x2c));
  this_00 = operator_new(0x10);
  QHBoxLayout::QHBoxLayout(this_00,*(QWidget **)(*(int *)(this + 0x20) + 0x18));
  QBoxLayout::addWidget(this_00,*(undefined4 *)(this + 0x24),0);
  QBoxLayout::addWidget(this_00,*(undefined4 *)(this + 0x28),0);
  QBoxLayout::addWidget(this_00,*(undefined4 *)(this + 0x2c),0);
  QBoxLayout::setSpacing((int)this_00);
  QWidget::setGeometry(this);
  QObject::connect(aCStack_58,*(undefined4 *)(*(int *)(this + 0x20) + 4),"2releaseMask(QPoint)",this
                   ,"1exitTimeSlot()",0);
  QMetaObject::Connection::~Connection(aCStack_58);
  QObject::connect((Connection *)aQStack_54,*(undefined4 *)(this + 0x24),"2indexChange(int)",this,
                   "1modeChangeSlot(int)",0);
  QMetaObject::Connection::~Connection((Connection *)aQStack_54);
  QObject::connect((Connection *)aQStack_50,*(undefined4 *)(this + 0x28),"2indexChange(int)",this,
                   "1hourChangeSlot(int)",0);
  QMetaObject::Connection::~Connection((Connection *)aQStack_50);
  QObject::connect((Connection *)&local_44,*(undefined4 *)(this + 0x2c),"2indexChange(int)",this,
                   "1minuteChangeSlot(int)",0);
  QMetaObject::Connection::~Connection((Connection *)&local_44);
  getSysTime(this,&local_60,&local_5c);
  AbstractWheelWidget::setCurrentIndex(*(AbstractWheelWidget **)(this + 0x28),local_60);
  AbstractWheelWidget::setCurrentIndex(*(AbstractWheelWidget **)(this + 0x2c),local_5c);
  local_44 = 1;
  uStack_40 = 0x40;
  local_3c = "src/extendedview/setuptime.cpp";
  local_38 = "SetupTime::SetupTime(QRect, QWidget*)";
  local_34 = "default";
  QMessageLogger::debug();
  pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_50,"[QT]");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[setuptime.cpp]");
  QDebug::operator<<(pQVar3,"SetupTime");
  QDebug::~QDebug((QDebug *)aQStack_50);
  QList<QString>::~QList((QList<QString> *)&puStack_64);
  QList<QString>::~QList((QList<QString> *)&local_68);
  QFont::~QFont(aQStack_4c);
  return this;
}
