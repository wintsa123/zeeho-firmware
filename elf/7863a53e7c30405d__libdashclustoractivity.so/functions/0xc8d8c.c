// 功能：DashTheme01：绘制 Phonebar。
// 名称：drawPhonebar
// 地址：0xc8d8c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::drawPhonebar() */

void __thiscall DashTheme01::drawPhonebar(DashTheme01 *this)

{
  int iVar1;
  QDebug *pQVar2;
  int iVar3;
  QString *pQVar4;
  QColor *pQVar5;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float extraout_s2;
  float extraout_s2_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar6;
  QDebug aQStack_64 [4];
  QDateTime aQStack_60 [4];
  QString aQStack_5c [4];
  undefined4 local_58;
  undefined4 local_54;
  QString aQStack_50 [8];
  undefined4 local_48;
  undefined4 local_44;
  char *local_40;
  char *local_3c;
  char *local_38;

  iVar1 = Api_BtPhone::getBtPhoneState();
  local_48 = 1;
  if (this[0x721] == (DashTheme01)0x0) {
    local_44 = 0x5db;
    local_40 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
    local_3c = "void DashTheme01::drawPhonebar()";
    local_38 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_64,"[DashTheme01]");
    QDateTime::currentDateTime();
    QString::QString(aQStack_5c,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString((QString *)&local_58);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)&local_58);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x5db);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"drawPhonebar");
    QString::QString(aQStack_50,"===|drawPhonebar: phone disconnect");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_50);
    QDebug::operator<<(pQVar2,endl);
    QString::~QString(aQStack_50);
    QString::~QString((QString *)&local_58);
    QString::~QString(aQStack_5c);
    QDateTime::~QDateTime(aQStack_60);
    QDebug::~QDebug(aQStack_64);
    QFont::setPixelSize((int)(this + 0x700));
    QFont::setWeight((int)(this + 0x700));
    QGraphicsTextItem::setFont(*(QFont **)(this + 0x690));
    QGraphicsTextItem::setFont(*(QFont **)(this + 0x698));
    pQVar5 = *(QColor **)(this + 0x698);
    uVar6 = 0xff;
    QColor::setRgb((int)&local_48,0xff,0xff,0xff);
    QGraphicsTextItem::setDefaultTextColor(pQVar5);
    QSharedPointer<QGraphicsPixmapItem>::QSharedPointer
              ((QSharedPointer<QGraphicsPixmapItem> *)aQStack_50,this + 0x680);
    QPixmap::QPixmap((QPixmap *)&local_48,(QPixmap *)(this + 0x364));
    local_58 = 0x42c40000;
    local_54 = 0x43160000;
    setToolbarItem(this,aQStack_50,(QPixmap *)&local_48,(QString *)&local_58,uVar6);
    QPixmap::~QPixmap((QPixmap *)&local_48);
    QSharedPointer<QGraphicsPixmapItem>::~QSharedPointer
              ((QSharedPointer<QGraphicsPixmapItem> *)aQStack_50);
    pQVar4 = *(QString **)(this + 0x690);
    QCoreApplication::translate((char *)&local_48,"TrMenu",&DAT_00189d87,0);
    QGraphicsTextItem::setPlainText(pQVar4);
    QString::~QString((QString *)&local_48);
    (**(code **)(**(int **)(this + 0x690) + 0x30))(*(int **)(this + 0x690));
    local_48 = extraout_s0;
    local_44 = extraout_s1;
    local_40 = (char *)extraout_s2;
    local_3c = (char *)extraout_s3;
    QGraphicsItem::setPos(200.0 - extraout_s2 * 0.5,365.0);
    pQVar4 = *(QString **)(this + 0x698);
    QCoreApplication::translate((char *)&local_48,"TrMenu",&DAT_00189d9d,0);
    QGraphicsTextItem::setPlainText(pQVar4);
    QString::~QString((QString *)&local_48);
    (**(code **)(**(int **)(this + 0x690) + 0x30))();
    local_48 = extraout_s0_00;
    local_44 = extraout_s1_00;
    local_40 = (char *)extraout_s2_00;
    local_3c = (char *)extraout_s3_00;
    QGraphicsItem::setPos(200.0 - extraout_s2_00 * 0.5,400.0);
    QGraphicsItem::setVisible(SUB41(*(undefined4 *)(this + 0x680),0));
    QGraphicsItem::setVisible((bool)((char)*(undefined4 *)(this + 0x690) + '\b'));
    QGraphicsItem::setVisible((bool)((char)*(undefined4 *)(this + 0x698) + '\b'));
    *(undefined4 *)(this + 0x6fc) = 1;
    *(undefined4 *)(this + 0x748) = 3;
    return;
  }
  local_44 = 0x5ee;
  local_40 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
  local_3c = "void DashTheme01::drawPhonebar()";
  local_38 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_64,"[DashTheme01]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_5c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString((QString *)&local_58);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)&local_58);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x5ee);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"drawPhonebar");
  QString::QString(aQStack_50,"===|drawPhonebar: phone connect");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_50);
  QDebug::operator<<(pQVar2,endl);
  QString::~QString(aQStack_50);
  QString::~QString((QString *)&local_58);
  QString::~QString(aQStack_5c);
  QDateTime::~QDateTime(aQStack_60);
  QDebug::~QDebug(aQStack_64);
  iVar3 = Api_BtPhone::getAndSetBtPhoneFlag(*(int *)(this + 0x170));
  if (iVar3 == 0) {
    if (iVar1 == 3) {
      callComming(this);
      return;
    }
    if (iVar1 == 4) {
      callOut(this);
      return;
    }
    if (iVar1 == 5) {
      callOnTheLine(this);
      return;
    }
    if (iVar1 == 9) {
      (**(code **)(*(int *)this + 0x124))(this);
      return;
    }
  }
  showCallLog(this);
  return;
}
