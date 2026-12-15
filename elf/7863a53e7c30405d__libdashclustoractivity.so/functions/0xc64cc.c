// 功能：DashTheme01：绘制 Navigationbar。
// 名称：drawNavigationbar
// 地址：0xc64cc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::drawNavigationbar() */

void __thiscall DashTheme01::drawNavigationbar(DashTheme01 *this)

{
  QDebug *pQVar1;
  int iVar2;
  QColor *pQVar3;
  QPixmap *pQVar4;
  QString *pQVar5;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 uVar6;
  QDebug aQStack_68 [4];
  QDebug aQStack_64 [4];
  QDateTime aQStack_60 [4];
  QString aQStack_5c [4];
  undefined *local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  char *local_40;
  char *local_3c;
  char *local_38;

  QFont::setPixelSize((int)(this + 0x700));
  QFont::setWeight((int)(this + 0x700));
  QGraphicsTextItem::setFont(*(QFont **)(this + 0x690));
  QGraphicsTextItem::setFont(*(QFont **)(this + 0x698));
  pQVar3 = *(QColor **)(this + 0x698);
  QColor::setRgb((int)&local_48,0xff,0xff,0xff);
  QGraphicsTextItem::setDefaultTextColor(pQVar3);
  if (*(int *)(this + 0x71c) == 4) {
    local_48 = 1;
    local_44 = 0x5c8;
    local_40 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
    local_3c = "void DashTheme01::drawNavigationbar()";
    local_38 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_68,"[DashTheme01]");
    QDateTime::currentDateTime();
    QString::QString((QString *)aQStack_60,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString(aQStack_5c);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_5c);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x5c8);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"drawNavigationbar");
    QString::QString((QString *)&local_58,"===|drawNavigationbar: easyconnect connect: %1");
    iVar2 = ConfigWord::GetInstance();
    QString::arg((QString *)&local_50,(QString *)&local_58,*(undefined1 *)(iVar2 + 10),0,10,0x20);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)&local_50);
    QDebug::operator<<(pQVar1,endl);
    QString::~QString((QString *)&local_50);
    QString::~QString((QString *)&local_58);
    QString::~QString(aQStack_5c);
    QString::~QString((QString *)aQStack_60);
    QDateTime::~QDateTime((QDateTime *)aQStack_64);
    QDebug::~QDebug(aQStack_68);
    QSharedPointer<QGraphicsPixmapItem>::QSharedPointer
              ((QSharedPointer<QGraphicsPixmapItem> *)&local_50,this + 0x680);
    QPixmap::QPixmap((QPixmap *)&local_48,(QPixmap *)(this + 0x304));
    local_58 = (undefined *)0x42c40000;
    local_54 = 0x43160000;
    setToolbarItem(this,(QString *)&local_50,(QSharedPointer<QGraphicsTextItem> *)&local_48,
                   (QString *)&local_58);
    QPixmap::~QPixmap((QPixmap *)&local_48);
    QSharedPointer<QGraphicsPixmapItem>::~QSharedPointer
              ((QSharedPointer<QGraphicsPixmapItem> *)&local_50);
    pQVar5 = *(QString **)(this + 0x690);
    QCoreApplication::translate((char *)&local_48,"TrMenu",&DAT_00189c68,0);
    QGraphicsTextItem::setPlainText(pQVar5);
    QString::~QString((QString *)&local_48);
    pQVar5 = *(QString **)(this + 0x698);
    QCoreApplication::translate((char *)&local_48,"TrMenu",&DAT_00189c7b,0);
    QGraphicsTextItem::setPlainText(pQVar5);
    QString::~QString((QString *)&local_48);
    (**(code **)(**(int **)(this + 0x690) + 0x30))(*(int **)(this + 0x690));
    local_48 = extraout_s0_01;
    local_44 = extraout_s1_01;
    local_40 = (char *)extraout_s2_01;
    local_3c = (char *)extraout_s3_01;
    QGraphicsItem::setPos(200.0 - extraout_s2_01 * 0.5,365.0);
    (**(code **)(**(int **)(this + 0x698) + 0x30))(*(int **)(this + 0x698));
    local_48 = extraout_s0_02;
    local_44 = extraout_s1_02;
    local_40 = (char *)extraout_s2_02;
    local_3c = (char *)extraout_s3_02;
    QGraphicsItem::setPos(200.0 - extraout_s2_02 * 0.5,400.0);
    QGraphicsItem::setVisible((bool)((char)*(undefined4 *)(this + 0x698) + '\b'));
    QGraphicsItem::setVisible(SUB41(*(undefined4 *)(this + 0x678),0));
    *(undefined4 *)(this + 0x6fc) = 0;
    *(undefined4 *)(this + 0x748) = 2;
  }
  else {
    QSharedPointer<QGraphicsTextItem>::QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)&local_48,this + 0x690);
    uVar6 = 0xffffffff;
    QCoreApplication::translate((char *)&local_58,"TrMenu",&DAT_00189b94,0);
    local_50 = 0x42f00000;
    local_4c = 0x43bd8000;
    setToolbarItem(this,(QSharedPointer<QGraphicsTextItem> *)&local_48,(QString *)&local_58,
                   (QString *)&local_50,uVar6);
    QString::~QString((QString *)&local_58);
    QSharedPointer<QGraphicsTextItem>::~QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)&local_48);
    if (this[0x720] != (DashTheme01)0x0) {
      local_48 = 1;
      local_44 = 0x5b9;
      local_40 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
      local_3c = "void DashTheme01::drawNavigationbar()";
      local_38 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_64,"[DashTheme01]");
      QDateTime::currentDateTime();
      QString::QString(aQStack_5c,"yyyy-MM-dd hh:mm:ss");
      QDateTime::toString((QString *)&local_58);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)&local_58);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x5b9);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"drawNavigationbar");
      QString::QString((QString *)&local_50,"===|drawNavigationbar: easyconnect disconnect");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)&local_50);
      QDebug::operator<<(pQVar1,endl);
      QString::~QString((QString *)&local_50);
      QString::~QString((QString *)&local_58);
      QString::~QString(aQStack_5c);
      QDateTime::~QDateTime(aQStack_60);
      QDebug::~QDebug(aQStack_64);
      QSharedPointer<QGraphicsPixmapItem>::QSharedPointer
                ((QSharedPointer<QGraphicsPixmapItem> *)&local_48,this + 0x680);
      local_58 = &DAT_0018ab68;
      local_50 = 0x42f00000;
      local_4c = 0x433b0000;
      setToolbarItem(this,(QSharedPointer<QGraphicsTextItem> *)&local_48,(QString *)&local_58,
                     (QString *)&local_50);
      QString::~QString((QString *)&local_58);
      QSharedPointer<QGraphicsPixmapItem>::~QSharedPointer
                ((QSharedPointer<QGraphicsPixmapItem> *)&local_48);
      pQVar4 = *(QPixmap **)(this + 0x678);
      QPixmap::fromImage((QSharedPointer<QGraphicsTextItem> *)&local_48,this + 0x70c,0);
      QGraphicsPixmapItem::setPixmap(pQVar4);
      QPixmap::~QPixmap((QPixmap *)&local_48);
      QGraphicsItem::setPos(147.44,214.44);
      pQVar5 = *(QString **)(this + 0x690);
      QCoreApplication::translate((char *)&local_48,"TrMenu",&DAT_00189c16,0);
      QGraphicsTextItem::setPlainText(pQVar5);
      QString::~QString((QString *)&local_48);
      (**(code **)(**(int **)(this + 0x690) + 0x30))(*(int **)(this + 0x690));
      local_48 = extraout_s0;
      local_44 = extraout_s1;
      local_40 = (char *)extraout_s2;
      local_3c = (char *)extraout_s3;
      QGraphicsItem::setPos(200.0 - extraout_s2 * 0.5,379.0);
      pQVar5 = *(QString **)(this + 0x698);
      QCoreApplication::translate((char *)&local_48,"TrMenu",&DAT_00189c2c,0);
      QGraphicsTextItem::setPlainText(pQVar5);
      QString::~QString((QString *)&local_48);
      (**(code **)(**(int **)(this + 0x698) + 0x30))(*(int **)(this + 0x698));
      local_48 = extraout_s0_00;
      local_44 = extraout_s1_00;
      local_40 = (char *)extraout_s2_00;
      local_3c = (char *)extraout_s3_00;
      QGraphicsItem::setPos(200.0 - extraout_s2_00 * 0.5,409.0);
      QGraphicsItem::setVisible(SUB41(*(undefined4 *)(this + 0x678),0));
      QGraphicsItem::setVisible((bool)((char)*(undefined4 *)(this + 0x698) + '\b'));
      *(undefined4 *)(this + 0x748) = 1;
    }
    *(undefined4 *)(this + 0x6fc) = 0;
  }
  QGraphicsItem::setVisible(SUB41(*(undefined4 *)(this + 0x680),0));
  QGraphicsItem::setVisible((bool)((char)*(undefined4 *)(this + 0x690) + '\b'));
  return;
}
