// 功能：构造 ChargeWidget 对象。
// 名称：ChargeWidget
// 地址：0xe3cf4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ChargeWidget::ChargeWidget(int, int) */

ChargeWidget * __thiscall ChargeWidget::ChargeWidget(ChargeWidget *this,int param_1,int param_2)

{
  undefined4 *puVar1;
  QDebug *pQVar2;
  undefined2 uVar3;
  QDebug aQStack_64 [4];
  QString aQStack_60 [4];
  QDateTime aQStack_5c [4];
  QString aQStack_58 [4];
  QString aQStack_54 [4];
  QString aQStack_50 [4];
  undefined *local_4c;
  undefined4 local_48;
  code *local_44;
  undefined4 local_40;
  code *local_3c;
  undefined4 local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  QGraphicsObject::QGraphicsObject((QGraphicsObject *)this,(QGraphicsItem *)0x0);
  *(undefined ***)this = &PTR_metaObject_02129ba8;
  *(undefined **)(this + 8) = &DAT_02129bec;
  QPainter::QPainter((QPainter *)(this + 0x10));
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  this[0x1c] = (ChargeWidget)0x0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(int *)(this + 0x28) = param_1;
  *(int *)(this + 0x2c) = param_2;
  QFont::QFont((QFont *)(this + 0x34));
  *(undefined4 **)(this + 0x3c) = &QListData::shared_null;
  QString::QString((QString *)(this + 0x40),"0");
  QString::QString((QString *)(this + 0x44),"0");
  QString::QString((QString *)(this + 0x48),"0");
  QString::QString((QString *)(this + 0x4c),"0");
  QString::QString((QString *)(this + 0x50),"0");
  QString::QString((QString *)(this + 0x54),"0");
  QString::QString((QString *)(this + 0x58),"0");
  QString::QString((QString *)(this + 0x5c),"0");
  QString::QString((QString *)(this + 0x60),"0");
  QString::QString((QString *)(this + 100),"0");
  QString::QString((QString *)(this + 0x68),"0");
  QString::QString((QString *)(this + 0x6c),"0");
  QString::QString((QString *)(this + 0x70),"0");
  QString::QString((QString *)(this + 0x74),"0");
  QString::QString((QString *)(this + 0x78),"0");
  QString::QString((QString *)(this + 0x7c),&DAT_0018ea6d);
  QString::QString((QString *)(this + 0x80),"0");
  QString::QString((QString *)(this + 0x84),"0");
  QString::QString((QString *)(this + 0x88),"0");
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  QTimer::QTimer((QTimer *)(this + 0xa8),(QObject *)0x0);
  *(undefined4 *)(this + 0xcc) = 0xffffffff;
  local_4c = &DAT_0018f198;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 200) = 0;
  local_48 = 0x1c;
  QList<QPointF>::QList(this + 0xd0,&DAT_0018f198,0x1c);
  QPixmap::QPixmap((QPixmap *)(this + 0xd4));
  QPixmap::QPixmap((QPixmap *)(this + 0xec));
  QString::QString((QString *)&local_3c,&DAT_0018eb18);
  QPixmap::load((QPixmap *)(this + 0xd4),(QString *)&local_3c,0);
  QString::~QString((QString *)&local_3c);
  local_44 = QTimer::timeout;
  local_40 = 0;
  local_3c = slot_updateTimeout;
  local_38 = 0;
  puVar1 = operator_new(0x10);
  *puVar1 = 1;
  puVar1[1] = QtPrivate::QSlotObject<void(ChargeWidget::*)(),QtPrivate::List<>,void>::impl;
  puVar1[2] = local_3c;
  puVar1[3] = local_38;
  QObject::connectImpl
            (aQStack_50,(QTimer *)(this + 0xa8),&local_44,this,&local_3c,puVar1,0,0,
             &QTimer::staticMetaObject);
  uVar3 = (undefined2)((uint)puVar1 >> 0x10);
  QMetaObject::Connection::~Connection(aQStack_50);
  local_38 = 0x19;
  local_3c = (code *)0x1;
  local_34 = "dashclustorview/app_ipc/src/chargewidget/chargewidget.cpp";
  local_30 = "ChargeWidget::ChargeWidget(int, int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_64,"[ChargeWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_58,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_60);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_60);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x19);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"ChargeWidget");
  QString::QString((QString *)&local_44,"===| %1, %2");
  QString::arg(aQStack_50,(QString *)&local_44,*(undefined4 *)(this + 0x28),0,10,
               CONCAT22(uVar3,0x20));
  QString::arg(aQStack_54,aQStack_50,*(undefined4 *)(this + 0x2c),0,10,0x20);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_54);
  QDebug::operator<<(pQVar2,endl);
  QString::~QString(aQStack_54);
  QString::~QString(aQStack_50);
  QString::~QString((QString *)&local_44);
  QString::~QString(aQStack_60);
  QString::~QString(aQStack_58);
  QDateTime::~QDateTime(aQStack_5c);
  QDebug::~QDebug(aQStack_64);
  return this;
}
