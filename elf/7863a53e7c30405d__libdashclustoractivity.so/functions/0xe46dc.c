// 功能：析构 ChargeWidget 对象。
// 名称：~ChargeWidget
// 地址：0xe46dc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ChargeWidget::~ChargeWidget() */

ChargeWidget * __thiscall ChargeWidget::~ChargeWidget(ChargeWidget *this)

{
  QDebug *pQVar1;
  QDebug aQStack_4c [4];
  QString aQStack_48 [4];
  QDateTime aQStack_44 [4];
  QString aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  *(undefined **)(this + 8) = &DAT_02129bec;
  local_3c = 1;
  uStack_38 = 0x40;
  *(undefined ***)this = &PTR_metaObject_02129ba8;
  local_34 = "dashclustorview/app_ipc/src/chargewidget/chargewidget.cpp";
  local_30 = "virtual ChargeWidget::~ChargeWidget()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"[ChargeWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_40,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x40);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"~ChargeWidget");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"===|~ChargeWidget");
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_40);
  QDateTime::~QDateTime(aQStack_44);
  QDebug::~QDebug(aQStack_4c);
  QPixmap::~QPixmap((QPixmap *)(this + 0xec));
  QPixmap::~QPixmap((QPixmap *)(this + 0xd4));
  QList<QPointF>::~QList((QList<QPointF> *)(this + 0xd0));
  QTimer::~QTimer((QTimer *)(this + 0xa8));
  QString::~QString((QString *)(this + 0x88));
  QString::~QString((QString *)(this + 0x84));
  QString::~QString((QString *)(this + 0x80));
  QString::~QString((QString *)(this + 0x7c));
  QString::~QString((QString *)(this + 0x78));
  QString::~QString((QString *)(this + 0x74));
  QString::~QString((QString *)(this + 0x70));
  QString::~QString((QString *)(this + 0x6c));
  QString::~QString((QString *)(this + 0x68));
  QString::~QString((QString *)(this + 100));
  QString::~QString((QString *)(this + 0x60));
  QString::~QString((QString *)(this + 0x5c));
  QString::~QString((QString *)(this + 0x58));
  QString::~QString((QString *)(this + 0x54));
  QString::~QString((QString *)(this + 0x50));
  QString::~QString((QString *)(this + 0x4c));
  QString::~QString((QString *)(this + 0x48));
  QString::~QString((QString *)(this + 0x44));
  QString::~QString((QString *)(this + 0x40));
  QList<QString>::~QList((QList<QString> *)(this + 0x3c));
  QFont::~QFont((QFont *)(this + 0x34));
  QPainter::~QPainter((QPainter *)(this + 0x10));
  QGraphicsObject::~QGraphicsObject((QGraphicsObject *)this);
  return this;
}
