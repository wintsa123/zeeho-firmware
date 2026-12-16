// 功能：DashTheme01：显示 CurrentToolbarContent。
// 名称：showCurrentToolbarContent
// 地址：0xc9168
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::showCurrentToolbarContent(int) */

void __thiscall DashTheme01::showCurrentToolbarContent(DashTheme01 *this,int param_1)

{
  QDebug *pQVar1;
  QDebug *pQVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  QPixmap *pQVar7;
  QString *pQVar8;
  QColor *pQVar9;
  QFont *pQVar10;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 extraout_s0_11;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float extraout_s2_06;
  float extraout_s2_07;
  float extraout_s2_08;
  float extraout_s2_09;
  float extraout_s2_10;
  float extraout_s2_11;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined4 extraout_s3_11;
  code *pcVar11;
  undefined2 uVar12;
  undefined4 in_stack_ffffff8c;
  undefined4 uStack_68;
  QDebug aQStack_64 [4];
  undefined4 uStack_60;
  code *pcStack_5c;
  undefined *puStack_58;
  code *pcStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  char *pcStack_40;
  char *pcStack_3c;
  char *pcStack_38;
  char *pcStack_34;
  char *pcStack_30;

  uVar12 = (undefined2)((uint)in_stack_ffffff8c >> 0x10);
  toolbarItemHide(this);
  switch(param_1) {
  case 0:
    QFont::setPixelSize((int)(this + 0x700));
    QFont::setWeight((int)(this + 0x700));
    QGraphicsTextItem::setFont(*(QFont **)(this + 0x690));
    QGraphicsTextItem::setFont(*(QFont **)(this + 0x698));
    pQVar9 = *(QColor **)(this + 0x698);
    QColor::setRgb((int)&iStack_48,0xff,0xff,0xff);
    QGraphicsTextItem::setDefaultTextColor(pQVar9);
    if (*(int *)(this + 0x71c) == 4) {
      iStack_48 = 1;
      uStack_44 = 0x5c8;
      pcStack_40 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
      pcStack_3c = "void DashTheme01::drawNavigationbar()";
      pcStack_38 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_68,"[DashTheme01]");
      QDateTime::currentDateTime();
      QString::QString((QString *)&uStack_60,"yyyy-MM-dd hh:mm:ss");
      QDateTime::toString((QString *)&pcStack_5c);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)&pcStack_5c);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x5c8);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"drawNavigationbar");
      QString::QString((QString *)&puStack_58,"===|drawNavigationbar: easyconnect connect: %1");
      iVar4 = ConfigWord::GetInstance();
      QString::arg((QString *)&uStack_50,(QString *)&puStack_58,*(undefined1 *)(iVar4 + 10),0,10,
                   CONCAT22(uVar12,0x20));
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)&uStack_50);
      QDebug::operator<<(pQVar2,endl);
      QString::~QString((QString *)&uStack_50);
      QString::~QString((QString *)&puStack_58);
      QString::~QString((QString *)&pcStack_5c);
      QString::~QString((QString *)&uStack_60);
      QDateTime::~QDateTime((QDateTime *)aQStack_64);
      QDebug::~QDebug((QDebug *)&uStack_68);
      QSharedPointer<QGraphicsPixmapItem>::QSharedPointer
                ((QSharedPointer<QGraphicsPixmapItem> *)&uStack_50,this + 0x680);
      QPixmap::QPixmap((QPixmap *)&iStack_48,(QPixmap *)(this + 0x304));
      puStack_58 = (undefined *)0x42c40000;
      pcStack_54 = (code *)0x43160000;
      setToolbarItem(this,(QString *)&uStack_50,(QSharedPointer<QGraphicsTextItem> *)&iStack_48,
                     (QString *)&puStack_58);
      QPixmap::~QPixmap((QPixmap *)&iStack_48);
      QSharedPointer<QGraphicsPixmapItem>::~QSharedPointer
                ((QSharedPointer<QGraphicsPixmapItem> *)&uStack_50);
      pQVar8 = *(QString **)(this + 0x690);
      QCoreApplication::translate((char *)&iStack_48,"TrMenu",&DAT_00189c68,0);
      QGraphicsTextItem::setPlainText(pQVar8);
      QString::~QString((QString *)&iStack_48);
      pQVar8 = *(QString **)(this + 0x698);
      QCoreApplication::translate((char *)&iStack_48,"TrMenu",&DAT_00189c7b,0);
      QGraphicsTextItem::setPlainText(pQVar8);
      QString::~QString((QString *)&iStack_48);
      (**(code **)(**(int **)(this + 0x690) + 0x30))(*(int **)(this + 0x690));
      iStack_48 = extraout_s0_01;
      uStack_44 = extraout_s1_01;
      pcStack_40 = (char *)extraout_s2_01;
      pcStack_3c = (char *)extraout_s3_01;
      QGraphicsItem::setPos(200.0 - extraout_s2_01 * 0.5,365.0);
      (**(code **)(**(int **)(this + 0x698) + 0x30))(*(int **)(this + 0x698));
      iStack_48 = extraout_s0_02;
      uStack_44 = extraout_s1_02;
      pcStack_40 = (char *)extraout_s2_02;
      pcStack_3c = (char *)extraout_s3_02;
      QGraphicsItem::setPos(200.0 - extraout_s2_02 * 0.5,400.0);
      QGraphicsItem::setVisible((bool)((char)*(undefined4 *)(this + 0x698) + '\b'));
      QGraphicsItem::setVisible(SUB41(*(undefined4 *)(this + 0x678),0));
      *(undefined4 *)(this + 0x6fc) = 0;
      *(undefined4 *)(this + 0x748) = 2;
    }
    else {
      QSharedPointer<QGraphicsTextItem>::QSharedPointer
                ((QSharedPointer<QGraphicsTextItem> *)&iStack_48,this + 0x690);
      uVar5 = 0xffffffff;
      QCoreApplication::translate((char *)&puStack_58,"TrMenu",&DAT_00189b94,0);
      uStack_50 = 0x42f00000;
      uStack_4c = 0x43bd8000;
      setToolbarItem(this,(QSharedPointer<QGraphicsTextItem> *)&iStack_48,(QString *)&puStack_58,
                     (QString *)&uStack_50,uVar5);
      QString::~QString((QString *)&puStack_58);
      QSharedPointer<QGraphicsTextItem>::~QSharedPointer
                ((QSharedPointer<QGraphicsTextItem> *)&iStack_48);
      if (this[0x720] != (DashTheme01)0x0) {
        iStack_48 = 1;
        uStack_44 = 0x5b9;
        pcStack_40 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
        pcStack_3c = "void DashTheme01::drawNavigationbar()";
        pcStack_38 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<(aQStack_64,"[DashTheme01]");
        QDateTime::currentDateTime();
        QString::QString((QString *)&pcStack_5c,"yyyy-MM-dd hh:mm:ss");
        QDateTime::toString((QString *)&puStack_58);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)&puStack_58);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x5b9);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"drawNavigationbar");
        QString::QString((QString *)&uStack_50,"===|drawNavigationbar: easyconnect disconnect");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)&uStack_50);
        QDebug::operator<<(pQVar2,endl);
        QString::~QString((QString *)&uStack_50);
        QString::~QString((QString *)&puStack_58);
        QString::~QString((QString *)&pcStack_5c);
        QDateTime::~QDateTime((QDateTime *)&uStack_60);
        QDebug::~QDebug(aQStack_64);
        QSharedPointer<QGraphicsPixmapItem>::QSharedPointer
                  ((QSharedPointer<QGraphicsPixmapItem> *)&iStack_48,this + 0x680);
        puStack_58 = &DAT_0018ab68;
        uStack_50 = 0x42f00000;
        uStack_4c = 0x433b0000;
        setToolbarItem(this,(QSharedPointer<QGraphicsTextItem> *)&iStack_48,(QString *)&puStack_58,
                       (QString *)&uStack_50);
        QString::~QString((QString *)&puStack_58);
        QSharedPointer<QGraphicsPixmapItem>::~QSharedPointer
                  ((QSharedPointer<QGraphicsPixmapItem> *)&iStack_48);
        pQVar7 = *(QPixmap **)(this + 0x678);
        QPixmap::fromImage((QSharedPointer<QGraphicsTextItem> *)&iStack_48,this + 0x70c,0);
        QGraphicsPixmapItem::setPixmap(pQVar7);
        QPixmap::~QPixmap((QPixmap *)&iStack_48);
        QGraphicsItem::setPos(147.44,214.44);
        pQVar8 = *(QString **)(this + 0x690);
        QCoreApplication::translate((char *)&iStack_48,"TrMenu",&DAT_00189c16,0);
        QGraphicsTextItem::setPlainText(pQVar8);
        QString::~QString((QString *)&iStack_48);
        (**(code **)(**(int **)(this + 0x690) + 0x30))(*(int **)(this + 0x690));
        iStack_48 = extraout_s0;
        uStack_44 = extraout_s1;
        pcStack_40 = (char *)extraout_s2;
        pcStack_3c = (char *)extraout_s3;
        QGraphicsItem::setPos(200.0 - extraout_s2 * 0.5,379.0);
        pQVar8 = *(QString **)(this + 0x698);
        QCoreApplication::translate((char *)&iStack_48,"TrMenu",&DAT_00189c2c,0);
        QGraphicsTextItem::setPlainText(pQVar8);
        QString::~QString((QString *)&iStack_48);
        (**(code **)(**(int **)(this + 0x698) + 0x30))(*(int **)(this + 0x698));
        iStack_48 = extraout_s0_00;
        uStack_44 = extraout_s1_00;
        pcStack_40 = (char *)extraout_s2_00;
        pcStack_3c = (char *)extraout_s3_00;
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
  case 1:
    break;
  case 2:
    iStack_48 = 1;
    pcVar11 = endl;
    if (this[0x721] == (DashTheme01)0x0) {
      uStack_44 = 0x634;
      pcStack_40 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
      pcStack_3c = "void DashTheme01::drawMusicbar()";
      pcStack_38 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_60,"[DashTheme01]");
      QDateTime::currentDateTime();
      QString::QString((QString *)&puStack_58,"yyyy-MM-dd hh:mm:ss");
      QDateTime::toString((QString *)&uStack_50);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)&uStack_50);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x634);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"drawMusicbar");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"===|drawMusicbar: music disconnect");
      QDebug::operator<<(pQVar2,pcVar11);
      QString::~QString((QString *)&uStack_50);
      QString::~QString((QString *)&puStack_58);
      QDateTime::~QDateTime((QDateTime *)&pcStack_5c);
      QDebug::~QDebug((QDebug *)&uStack_60);
      QSharedPointer<QGraphicsPixmapItem>::QSharedPointer
                ((QSharedPointer<QGraphicsPixmapItem> *)&uStack_50,this + 0x680);
      QPixmap::QPixmap((QPixmap *)&iStack_48,(QPixmap *)(this + 0x364));
      puStack_58 = (undefined *)0x42c40000;
      pcStack_54 = (code *)0x43160000;
      setToolbarItem(this,(QString *)&uStack_50,(QPixmap *)&iStack_48,(QString *)&puStack_58);
      QPixmap::~QPixmap((QPixmap *)&iStack_48);
      QSharedPointer<QGraphicsPixmapItem>::~QSharedPointer
                ((QSharedPointer<QGraphicsPixmapItem> *)&uStack_50);
      QFont::setPixelSize((int)(this + 0x700));
      QFont::setWeight((int)(this + 0x700));
      pQVar9 = *(QColor **)(this + 0x698);
      QColor::setRgb((int)&iStack_48,0xff,0xff,0xff);
      QGraphicsTextItem::setDefaultTextColor(pQVar9);
      QGraphicsTextItem::setFont(*(QFont **)(this + 0x690));
      QGraphicsTextItem::setFont(*(QFont **)(this + 0x698));
      pQVar8 = *(QString **)(this + 0x690);
      QCoreApplication::translate((char *)&iStack_48,"TrMenu",&DAT_00189d87,0);
      QGraphicsTextItem::setPlainText(pQVar8);
      QString::~QString((QString *)&iStack_48);
      pQVar8 = *(QString **)(this + 0x698);
      QCoreApplication::translate((char *)&iStack_48,"TrMenu",&DAT_00189d9d,0);
      QGraphicsTextItem::setPlainText(pQVar8);
      QString::~QString((QString *)&iStack_48);
      (**(code **)(**(int **)(this + 0x690) + 0x30))(*(int **)(this + 0x690));
      iStack_48 = extraout_s0_03;
      uStack_44 = extraout_s1_03;
      pcStack_40 = (char *)extraout_s2_03;
      pcStack_3c = (char *)extraout_s3_03;
      QGraphicsItem::setPos(200.0 - extraout_s2_03 * 0.5,365.0);
      (**(code **)(**(int **)(this + 0x690) + 0x30))();
      iStack_48 = extraout_s0_04;
      uStack_44 = extraout_s1_04;
      pcStack_40 = (char *)extraout_s2_04;
      pcStack_3c = (char *)extraout_s3_04;
      QGraphicsItem::setPos(200.0 - extraout_s2_04 * 0.5,400.0);
      QGraphicsItem::setVisible(SUB41(*(undefined4 *)(this + 0x680),0));
      QGraphicsItem::setVisible((bool)((char)*(undefined4 *)(this + 0x690) + '\b'));
      QGraphicsItem::setVisible((bool)((char)*(undefined4 *)(this + 0x698) + '\b'));
      *(undefined4 *)(this + 0x6fc) = 4;
      uVar5 = 9;
    }
    else {
      uStack_44 = 0x647;
      pcStack_40 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
      pcStack_3c = "void DashTheme01::drawMusicbar()";
      pcStack_38 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_64,"[DashTheme01]");
      QDateTime::currentDateTime();
      QString::QString((QString *)&pcStack_5c,"yyyy-MM-dd hh:mm:ss");
      QDateTime::toString((QString *)&puStack_58);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)&puStack_58);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x647);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"drawMusicbar");
      QString::QString((QString *)&uStack_50,"===|drawMusicbar: music connect");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)&uStack_50);
      QDebug::operator<<(pQVar2,pcVar11);
      QString::~QString((QString *)&uStack_50);
      QString::~QString((QString *)&puStack_58);
      QString::~QString((QString *)&pcStack_5c);
      QDateTime::~QDateTime((QDateTime *)&uStack_60);
      pQVar2 = aQStack_64;
      QDebug::~QDebug(pQVar2);
      pQVar9 = *(QColor **)(this + 0x698);
      QColor::setRgb((int)&iStack_48,0xff,0xff,0xff);
      pQVar10 = (QFont *)(this + 0x700);
      QGraphicsTextItem::setDefaultTextColor(pQVar9);
      iStack_48 = *(int *)(this + 0x74c);
      if (iStack_48 - 1U < 2) {
        if (iStack_48 == 1) {
          uStack_44 = 0x64c;
          pcStack_40 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
          pcStack_3c = "void DashTheme01::drawMusicbar()";
          pcStack_38 = "default";
          QMessageLogger::debug();
          pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_60,"[DashTheme01]");
          QDateTime::currentDateTime();
          QString::QString((QString *)&puStack_58,"yyyy-MM-dd hh:mm:ss");
          QDateTime::toString((QString *)&uStack_50);
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)&uStack_50);
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x64c);
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"drawMusicbar");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"===|drawMusicbar: music start");
          QDebug::operator<<(pQVar1,pcVar11);
        }
        else {
          iStack_48 = 1;
          uStack_44 = 0x64e;
          pcStack_40 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
          pcStack_3c = "void DashTheme01::drawMusicbar()";
          pcStack_38 = "default";
          QMessageLogger::debug();
          pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_60,"[DashTheme01]");
          QDateTime::currentDateTime();
          QString::QString((QString *)&puStack_58,"yyyy-MM-dd hh:mm:ss");
          QDateTime::toString((QString *)&uStack_50);
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)&uStack_50);
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x64e);
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"drawMusicbar");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"===|drawMusicbar: music stop");
          QDebug::operator<<(pQVar1,pcVar11);
        }
        QString::~QString((QString *)&uStack_50);
        QString::~QString((QString *)&puStack_58);
        QDateTime::~QDateTime((QDateTime *)&pcStack_5c);
        QDebug::~QDebug((QDebug *)&uStack_60);
        QSharedPointer<QGraphicsPixmapItem>::QSharedPointer
                  ((QSharedPointer<QGraphicsPixmapItem> *)&uStack_50,this + 0x680);
        QPixmap::QPixmap((QPixmap *)&iStack_48,(QPixmap *)(this + 0x394));
        puStack_58 = (undefined *)0x43000000;
        pcStack_54 = (code *)0x433e0000;
        setToolbarItem(this,(QString *)&uStack_50,(QPixmap *)&iStack_48,(QString *)&puStack_58);
        QPixmap::~QPixmap((QPixmap *)&iStack_48);
        QSharedPointer<QGraphicsPixmapItem>::~QSharedPointer
                  ((QSharedPointer<QGraphicsPixmapItem> *)&uStack_50);
        QFont::setPixelSize((int)pQVar10);
        QFont::setWeight((int)pQVar10);
        QGraphicsTextItem::setFont(*(QFont **)(this + 0x690));
        QFontMetrics::QFontMetrics((QFontMetrics *)&uStack_68,pQVar10);
        QFontMetrics::elidedText
                  (pQVar2,(QFontMetrics *)&uStack_68,(QString *)(this + 0x750),1,0xf8,0);
        iVar4 = QString::operator==((QString *)(this + 0x750),"");
        pQVar8 = *(QString **)(this + 0x690);
        if (iVar4 == 0) {
          QGraphicsTextItem::setPlainText(pQVar8);
        }
        else {
          QCoreApplication::translate((char *)&iStack_48,"TrMenu",&DAT_0019bdfc,0);
          QGraphicsTextItem::setPlainText(pQVar8);
          QString::~QString((QString *)&iStack_48);
        }
        (**(code **)(**(int **)(this + 0x690) + 0x30))(*(undefined4 *)(this + 0x690));
        iStack_48 = extraout_s0_05;
        uStack_44 = extraout_s1_05;
        pcStack_40 = (char *)extraout_s2_05;
        pcStack_3c = (char *)extraout_s3_05;
        QGraphicsItem::setPos(200.0 - extraout_s2_05 * 0.5,357.0);
        QFont::setPixelSize((int)pQVar10);
        QFont::setWeight((int)pQVar10);
        QGraphicsTextItem::setFont(*(QFont **)(this + 0x698));
        QFontMetrics::QFontMetrics((QFontMetrics *)&uStack_60,pQVar10);
        QFontMetrics::elidedText
                  ((QDateTime *)&pcStack_5c,(QDebug *)&uStack_60,(QString *)(this + 0x754),1,0xf8,0)
        ;
        iVar4 = QString::operator==((QString *)(this + 0x754),"");
        pQVar8 = *(QString **)(this + 0x698);
        if (iVar4 == 0) {
          QGraphicsTextItem::setPlainText(pQVar8);
        }
        else {
          QCoreApplication::translate((char *)&iStack_48,"TrMenu",&DAT_0019bdfc,0);
          QGraphicsTextItem::setPlainText(pQVar8);
          QString::~QString((QString *)&iStack_48);
        }
        (**(code **)(**(int **)(this + 0x698) + 0x30))(*(undefined4 *)(this + 0x698));
        iStack_48 = extraout_s0_06;
        uStack_44 = extraout_s1_06;
        pcStack_40 = (char *)extraout_s2_06;
        pcStack_3c = (char *)extraout_s3_06;
        QGraphicsItem::setPos(200.0 - extraout_s2_06 * 0.5,397.0);
        pQVar9 = *(QColor **)(this + 0x6a0);
        QColor::setRgb((int)&iStack_48,0xff,0xff,0xff);
        QGraphicsTextItem::setDefaultTextColor(pQVar9);
        pQVar9 = *(QColor **)(this + 0x6b0);
        QColor::setRgb((int)&iStack_48,0xff,0xff,0xff);
        QGraphicsTextItem::setDefaultTextColor(pQVar9);
        pQVar9 = *(QColor **)(this + 0x6b8);
        QColor::setRgb((int)&iStack_48,0xff,0xff,0xff);
        QGraphicsTextItem::setDefaultTextColor(pQVar9);
        pQVar9 = *(QColor **)(this + 0x6c8);
        QColor::setRgb((int)&iStack_48,0xff,0xff,0xff);
        QGraphicsTextItem::setDefaultTextColor(pQVar9);
        iVar4 = ConfigWord::GetInstance();
        uVar6 = (*(byte *)(iVar4 + 0x19) & 3) >> 1;
        if ((*(byte *)(iVar4 + 0x19) & 2) == 0) {
          QSharedPointer<QGraphicsTextItem>::QSharedPointer
                    ((QSharedPointer<QGraphicsTextItem> *)&iStack_48,this + 0x6a0);
          uVar5 = 0xffffffff;
          QCoreApplication::translate((char *)&puStack_58,"TrMenu",&DAT_00189e0b,uVar6);
          uStack_4c = 0x44014000;
          uStack_50 = 0x41200000;
          setToolbarItem(this,(QSharedPointer<QGraphicsTextItem> *)&iStack_48,(QString *)&puStack_58
                         ,&uStack_50,uVar5);
          QString::~QString((QString *)&puStack_58);
          QSharedPointer<QGraphicsTextItem>::~QSharedPointer
                    ((QSharedPointer<QGraphicsTextItem> *)&iStack_48);
          QSharedPointer<QGraphicsTextItem>::QSharedPointer
                    ((QSharedPointer<QGraphicsTextItem> *)&iStack_48,this + 0x6b0);
          uVar5 = 0xffffffff;
          QCoreApplication::translate((char *)&puStack_58,"TrMenu",&DAT_00189e12,0);
          uStack_4c = 0x44014000;
          uStack_50 = 0x429a0000;
          setToolbarItem(this,(QSharedPointer<QGraphicsTextItem> *)&iStack_48,(QString *)&puStack_58
                         ,&uStack_50,uVar5);
          QString::~QString((QString *)&puStack_58);
          QSharedPointer<QGraphicsTextItem>::~QSharedPointer
                    ((QSharedPointer<QGraphicsTextItem> *)&iStack_48);
          QSharedPointer<QGraphicsTextItem>::QSharedPointer
                    ((QSharedPointer<QGraphicsTextItem> *)&iStack_48,this + 0x6b8);
          uVar5 = 0xffffffff;
          QCoreApplication::translate((char *)&puStack_58,"TrMenu",&DAT_00189e0b,0);
          uStack_4c = 0x44014000;
          uStack_50 = 0x43120000;
          setToolbarItem(this,(QSharedPointer<QGraphicsTextItem> *)&iStack_48,(QString *)&puStack_58
                         ,&uStack_50,uVar5);
          QString::~QString((QString *)&puStack_58);
          QSharedPointer<QGraphicsTextItem>::~QSharedPointer
                    ((QSharedPointer<QGraphicsTextItem> *)&iStack_48);
          QSharedPointer<QGraphicsTextItem>::QSharedPointer
                    ((QSharedPointer<QGraphicsTextItem> *)&iStack_48,this + 0x6c8);
          uVar5 = 0xffffffff;
          QCoreApplication::translate((char *)&puStack_58,"TrMenu",&DAT_00189e1c,0);
          uStack_4c = 0x44014000;
          uStack_50 = 0x43550000;
          setToolbarItem(this,(QSharedPointer<QGraphicsTextItem> *)&iStack_48,(QString *)&puStack_58
                         ,&uStack_50,uVar5);
        }
        else {
          QSharedPointer<QGraphicsTextItem>::QSharedPointer
                    ((QSharedPointer<QGraphicsTextItem> *)&iStack_48,this + 0x6a0);
          uVar5 = 0xffffffff;
          QCoreApplication::translate((char *)&puStack_58,"TrMenu",&DAT_00189e26,0);
          uStack_50 = 0x41200000;
          uStack_4c = 0x44014000;
          setToolbarItem(this,(QSharedPointer<QGraphicsTextItem> *)&iStack_48,(QString *)&puStack_58
                         ,&uStack_50,uVar5);
          QString::~QString((QString *)&puStack_58);
          QSharedPointer<QGraphicsTextItem>::~QSharedPointer
                    ((QSharedPointer<QGraphicsTextItem> *)&iStack_48);
          QSharedPointer<QGraphicsTextItem>::QSharedPointer
                    ((QSharedPointer<QGraphicsTextItem> *)&iStack_48,this + 0x6b0);
          uVar5 = 0xffffffff;
          QCoreApplication::translate((char *)&puStack_58,"TrMenu",&DAT_00189e12,0);
          uStack_4c = 0x44014000;
          uStack_50 = 0x42680000;
          setToolbarItem(this,(QSharedPointer<QGraphicsTextItem> *)&iStack_48,(QString *)&puStack_58
                         ,&uStack_50,uVar5);
          QString::~QString((QString *)&puStack_58);
          QSharedPointer<QGraphicsTextItem>::~QSharedPointer
                    ((QSharedPointer<QGraphicsTextItem> *)&iStack_48);
          QSharedPointer<QGraphicsTextItem>::QSharedPointer
                    ((QSharedPointer<QGraphicsTextItem> *)&iStack_48,this + 0x6b8);
          uVar5 = 0xffffffff;
          QCoreApplication::translate((char *)&puStack_58,"TrMenu",&DAT_00189e26,0);
          uStack_4c = 0x44014000;
          uStack_50 = 0x43050000;
          setToolbarItem(this,(QSharedPointer<QGraphicsTextItem> *)&iStack_48,(QString *)&puStack_58
                         ,&uStack_50,uVar5);
          QString::~QString((QString *)&puStack_58);
          QSharedPointer<QGraphicsTextItem>::~QSharedPointer
                    ((QSharedPointer<QGraphicsTextItem> *)&iStack_48);
          QSharedPointer<QGraphicsTextItem>::QSharedPointer
                    ((QSharedPointer<QGraphicsTextItem> *)&iStack_48,this + 0x6c8);
          uVar5 = 0xffffffff;
          QCoreApplication::translate((char *)&puStack_58,"TrMenu",&DAT_00189e1c,0);
          uStack_4c = 0x44014000;
          uStack_50 = 0x43350000;
          setToolbarItem(this,(QSharedPointer<QGraphicsTextItem> *)&iStack_48,(QString *)&puStack_58
                         ,&uStack_50,uVar5);
        }
        QString::~QString((QString *)&puStack_58);
        QSharedPointer<QGraphicsTextItem>::~QSharedPointer
                  ((QSharedPointer<QGraphicsTextItem> *)&iStack_48);
        QGraphicsItem::setVisible(SUB41(*(undefined4 *)(this + 0x680),0));
        QGraphicsItem::setVisible((bool)((char)*(undefined4 *)(this + 0x690) + '\b'));
        QGraphicsItem::setVisible((bool)((char)*(undefined4 *)(this + 0x698) + '\b'));
        QGraphicsItem::setVisible((bool)((char)*(undefined4 *)(this + 0x6a0) + '\b'));
        QGraphicsItem::setVisible(SUB41(*(undefined4 *)(this + 0x6a8),0));
        QGraphicsItem::setVisible((bool)((char)*(undefined4 *)(this + 0x6b0) + '\b'));
        QGraphicsItem::setVisible((bool)((char)*(undefined4 *)(this + 0x6b8) + '\b'));
        QGraphicsItem::setVisible(SUB41(*(undefined4 *)(this + 0x6c0),0));
        QGraphicsItem::setVisible((bool)((char)*(undefined4 *)(this + 0x6c8) + '\b'));
        *(undefined4 *)(this + 0x6fc) = 5;
        *(undefined4 *)(this + 0x748) = 10;
        QString::~QString((QString *)&pcStack_5c);
        QFontMetrics::~QFontMetrics((QFontMetrics *)&uStack_60);
        QString::~QString((QString *)aQStack_64);
        QFontMetrics::~QFontMetrics((QFontMetrics *)&uStack_68);
        return;
      }
      iStack_48 = 1;
      uStack_44 = 0x688;
      pcStack_40 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
      pcStack_3c = "void DashTheme01::drawMusicbar()";
      pcStack_38 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_60,"[DashTheme01]");
      QDateTime::currentDateTime();
      QString::QString((QString *)&puStack_58,"yyyy-MM-dd hh:mm:ss");
      QDateTime::toString((QString *)&uStack_50);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)&uStack_50);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x688);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"drawMusicbar");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"===|drawMusicbar: music unknown");
      QDebug::operator<<(pQVar2,pcVar11);
      QString::~QString((QString *)&uStack_50);
      QString::~QString((QString *)&puStack_58);
      QDateTime::~QDateTime((QDateTime *)&pcStack_5c);
      QDebug::~QDebug((QDebug *)&uStack_60);
      QSharedPointer<QGraphicsPixmapItem>::QSharedPointer
                ((QSharedPointer<QGraphicsPixmapItem> *)&uStack_50,this + 0x680);
      QPixmap::QPixmap((QPixmap *)&iStack_48,(QPixmap *)(this + 0x394));
      puStack_58 = (undefined *)0x43000000;
      pcStack_54 = (code *)0x433e0000;
      setToolbarItem(this,(QString *)&uStack_50,(QPixmap *)&iStack_48,(QString *)&puStack_58);
      QPixmap::~QPixmap((QPixmap *)&iStack_48);
      QSharedPointer<QGraphicsPixmapItem>::~QSharedPointer
                ((QSharedPointer<QGraphicsPixmapItem> *)&uStack_50);
      QFont::setPixelSize((int)pQVar10);
      QFont::setWeight((int)pQVar10);
      QGraphicsTextItem::setFont(*(QFont **)(this + 0x690));
      pQVar8 = *(QString **)(this + 0x690);
      QCoreApplication::translate((char *)&iStack_48,"TrMenu",&DAT_0019bdfc,0);
      QGraphicsTextItem::setPlainText(pQVar8);
      QString::~QString((QString *)&iStack_48);
      (**(code **)(**(int **)(this + 0x690) + 0x30))(*(int **)(this + 0x690));
      iStack_48 = extraout_s0_07;
      uStack_44 = extraout_s1_07;
      pcStack_40 = (char *)extraout_s2_07;
      pcStack_3c = (char *)extraout_s3_07;
      QGraphicsItem::setPos(200.0 - extraout_s2_07 * 0.5,357.0);
      QFont::setPixelSize((int)pQVar10);
      QFont::setWeight((int)pQVar10);
      QGraphicsTextItem::setFont(*(QFont **)(this + 0x698));
      pQVar8 = *(QString **)(this + 0x698);
      QCoreApplication::translate((char *)&iStack_48,"TrMenu",&DAT_0019bdfc,0);
      QGraphicsTextItem::setPlainText(pQVar8);
      QString::~QString((QString *)&iStack_48);
      (**(code **)(**(int **)(this + 0x698) + 0x30))(*(int **)(this + 0x698));
      iStack_48 = extraout_s0_08;
      uStack_44 = extraout_s1_08;
      pcStack_40 = (char *)extraout_s2_08;
      pcStack_3c = (char *)extraout_s3_08;
      QGraphicsItem::setPos(200.0 - extraout_s2_08 * 0.5,397.0);
      QGraphicsTextItem::setFont(*(QFont **)(this + 0x6a0));
      pQVar9 = *(QColor **)(this + 0x6a0);
      QColor::setRgb((int)&iStack_48,0xff,0xff,0xff);
      QGraphicsTextItem::setDefaultTextColor(pQVar9);
      QSharedPointer<QGraphicsTextItem>::QSharedPointer
                ((QSharedPointer<QGraphicsTextItem> *)&iStack_48,this + 0x6a0);
      uVar5 = 0xffffffff;
      QCoreApplication::translate((char *)&puStack_58,"TrMenu",&DAT_00189c68,0);
      uStack_50 = 0x41200000;
      uStack_4c = 0x44014000;
      setToolbarItem(this,(QPixmap *)&iStack_48,(QString *)&puStack_58,(QString *)&uStack_50,uVar5);
      QString::~QString((QString *)&puStack_58);
      QSharedPointer<QGraphicsTextItem>::~QSharedPointer
                ((QSharedPointer<QGraphicsTextItem> *)&iStack_48);
      QGraphicsItem::setVisible(SUB41(*(undefined4 *)(this + 0x680),0));
      QGraphicsItem::setVisible((bool)((char)*(undefined4 *)(this + 0x690) + '\b'));
      QGraphicsItem::setVisible((bool)((char)*(undefined4 *)(this + 0x698) + '\b'));
      QGraphicsItem::setVisible((bool)((char)*(undefined4 *)(this + 0x6a0) + '\b'));
      *(undefined4 *)(this + 0x6fc) = 5;
      uVar5 = 0xb;
    }
    *(undefined4 *)(this + 0x748) = uVar5;
    return;
  case 3:
    pcStack_3c = (char *)0x1;
    pcStack_38 = (char *)0x6a8;
    pcStack_34 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
    pcStack_30 = "void DashTheme01::drawZeehobar()";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_50,"[DashTheme01]");
    QDateTime::currentDateTime();
    QString::QString((QString *)&iStack_48,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString((QString *)&uStack_44);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)&uStack_44);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x6a8);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"drawZeehobar");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"===|drawZeehobar: Zeeho");
    pcStack_54 = endl;
    QDebug::operator<<(pQVar2,endl);
    QString::~QString((QString *)&uStack_44);
    QString::~QString((QString *)&iStack_48);
    QDateTime::~QDateTime((QDateTime *)&uStack_4c);
    QDebug::~QDebug((QDebug *)&uStack_50);
    QFont::setPixelSize((int)(this + 0x700));
    QFont::setWeight((int)(this + 0x700));
    QGraphicsTextItem::setFont(*(QFont **)(this + 0x690));
    if (*(int *)(this + 0x2c8) == 0) {
      iVar4 = *(int *)(this + 700);
    }
    else {
      platformtheme::OPTIONobj_showInit((platformtheme *)this,*(int *)(this + 0x2c0),true);
      iVar4 = *(int *)(this + 0x2c4);
    }
    platformtheme::OPTIONobj_showInit((platformtheme *)this,iVar4,true);
    QSharedPointer<QGraphicsTextItem>::QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)&pcStack_3c,this + 0x690);
    uStack_60 = 0xffffffff;
    QCoreApplication::translate((char *)&iStack_48,"TrMenu",&DAT_001891ca,0);
    uStack_44 = 0x41200000;
    pcStack_40 = (char *)0x44014000;
    setToolbarItem(this,(QSharedPointer<QGraphicsTextItem> *)&pcStack_3c,(QString *)&iStack_48,
                   (QString *)&uStack_44);
    QString::~QString((QString *)&iStack_48);
    QSharedPointer<QGraphicsTextItem>::~QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)&pcStack_3c);
    QGraphicsItem::setVisible((bool)((char)*(undefined4 *)(this + 0x690) + '\b'));
    *(undefined4 *)(this + 0x6fc) = 6;
    *(undefined4 *)(this + 0x748) = 0xc;
    return;
  case 4:
    pcStack_40 = (char *)0x1;
    pcStack_3c = (char *)0x6ba;
    pcStack_38 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
    pcStack_34 = "void DashTheme01::drawSettingbar()";
    pcStack_30 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&puStack_58,"[DashTheme01]");
    QDateTime::currentDateTime();
    QString::QString((QString *)&uStack_50,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString((QString *)&iStack_48);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)&iStack_48);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x6ba);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"drawSettingbar");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"===|drawSettingbar: setting");
    pcStack_5c = endl;
    QDebug::operator<<(pQVar2,endl);
    QString::~QString((QString *)&iStack_48);
    QString::~QString((QString *)&uStack_50);
    QDateTime::~QDateTime((QDateTime *)&pcStack_54);
    QDebug::~QDebug((QDebug *)&puStack_58);
    QSharedPointer<QGraphicsPixmapItem>::QSharedPointer
              ((QSharedPointer<QGraphicsPixmapItem> *)&iStack_48,this + 0x680);
    QPixmap::QPixmap((QPixmap *)&pcStack_40,(QPixmap *)(this + 0x334));
    uStack_50 = 0x42c40000;
    uStack_4c = 0x43160000;
    setToolbarItem(this,(QString *)&iStack_48,(QPixmap *)&pcStack_40,(QString *)&uStack_50);
    QPixmap::~QPixmap((QPixmap *)&pcStack_40);
    QSharedPointer<QGraphicsPixmapItem>::~QSharedPointer
              ((QSharedPointer<QGraphicsPixmapItem> *)&iStack_48);
    QFont::setPixelSize((int)(this + 0x700));
    QFont::setWeight((int)(this + 0x700));
    QGraphicsTextItem::setFont(*(QFont **)(this + 0x690));
    pQVar8 = *(QString **)(this + 0x690);
    uStack_68 = 0xffffffff;
    QCoreApplication::translate((char *)&pcStack_40,"TrMenu",&DAT_00189c68,0);
    QGraphicsTextItem::setPlainText(pQVar8);
    QString::~QString((QString *)&pcStack_40);
    (**(code **)(**(int **)(this + 0x690) + 0x30))(*(int **)(this + 0x690));
    pcStack_40 = (char *)extraout_s0_09;
    pcStack_3c = (char *)extraout_s1_09;
    pcStack_38 = (char *)extraout_s2_09;
    pcStack_34 = (char *)extraout_s3_09;
    QGraphicsItem::setPos(200.0 - extraout_s2_09 * 0.5,365.0);
    QGraphicsItem::setVisible(SUB41(*(undefined4 *)(this + 0x680),0));
    QGraphicsItem::setVisible((bool)((char)*(undefined4 *)(this + 0x690) + '\b'));
    *(undefined4 *)(this + 0x6fc) = 7;
    *(undefined4 *)(this + 0x748) = 0xd;
    return;
  default:
    return;
  }
  iVar4 = Api_BtPhone::getBtPhoneState();
  iStack_48 = 1;
  if (this[0x721] == (DashTheme01)0x0) {
    uStack_44 = 0x5db;
    pcStack_40 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
    pcStack_3c = "void DashTheme01::drawPhonebar()";
    pcStack_38 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_64,"[DashTheme01]");
    QDateTime::currentDateTime();
    QString::QString((QString *)&pcStack_5c,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString((QString *)&puStack_58);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)&puStack_58);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x5db);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"drawPhonebar");
    QString::QString((QString *)&uStack_50,"===|drawPhonebar: phone disconnect");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)&uStack_50);
    QDebug::operator<<(pQVar2,endl);
    QString::~QString((QString *)&uStack_50);
    QString::~QString((QString *)&puStack_58);
    QString::~QString((QString *)&pcStack_5c);
    QDateTime::~QDateTime((QDateTime *)&uStack_60);
    QDebug::~QDebug(aQStack_64);
    QFont::setPixelSize((int)(this + 0x700));
    QFont::setWeight((int)(this + 0x700));
    QGraphicsTextItem::setFont(*(QFont **)(this + 0x690));
    QGraphicsTextItem::setFont(*(QFont **)(this + 0x698));
    pQVar9 = *(QColor **)(this + 0x698);
    uVar5 = 0xff;
    QColor::setRgb((int)&iStack_48,0xff,0xff,0xff);
    QGraphicsTextItem::setDefaultTextColor(pQVar9);
    QSharedPointer<QGraphicsPixmapItem>::QSharedPointer
              ((QSharedPointer<QGraphicsPixmapItem> *)&uStack_50,this + 0x680);
    QPixmap::QPixmap((QPixmap *)&iStack_48,(QPixmap *)(this + 0x364));
    puStack_58 = (undefined *)0x42c40000;
    pcStack_54 = (code *)0x43160000;
    setToolbarItem(this,(QString *)&uStack_50,(QPixmap *)&iStack_48,(QString *)&puStack_58,uVar5);
    QPixmap::~QPixmap((QPixmap *)&iStack_48);
    QSharedPointer<QGraphicsPixmapItem>::~QSharedPointer
              ((QSharedPointer<QGraphicsPixmapItem> *)&uStack_50);
    pQVar8 = *(QString **)(this + 0x690);
    QCoreApplication::translate((char *)&iStack_48,"TrMenu",&DAT_00189d87,0);
    QGraphicsTextItem::setPlainText(pQVar8);
    QString::~QString((QString *)&iStack_48);
    (**(code **)(**(int **)(this + 0x690) + 0x30))(*(int **)(this + 0x690));
    iStack_48 = extraout_s0_10;
    uStack_44 = extraout_s1_10;
    pcStack_40 = (char *)extraout_s2_10;
    pcStack_3c = (char *)extraout_s3_10;
    QGraphicsItem::setPos(200.0 - extraout_s2_10 * 0.5,365.0);
    pQVar8 = *(QString **)(this + 0x698);
    QCoreApplication::translate((char *)&iStack_48,"TrMenu",&DAT_00189d9d,0);
    QGraphicsTextItem::setPlainText(pQVar8);
    QString::~QString((QString *)&iStack_48);
    (**(code **)(**(int **)(this + 0x690) + 0x30))();
    iStack_48 = extraout_s0_11;
    uStack_44 = extraout_s1_11;
    pcStack_40 = (char *)extraout_s2_11;
    pcStack_3c = (char *)extraout_s3_11;
    QGraphicsItem::setPos(200.0 - extraout_s2_11 * 0.5,400.0);
    QGraphicsItem::setVisible(SUB41(*(undefined4 *)(this + 0x680),0));
    QGraphicsItem::setVisible((bool)((char)*(undefined4 *)(this + 0x690) + '\b'));
    QGraphicsItem::setVisible((bool)((char)*(undefined4 *)(this + 0x698) + '\b'));
    *(undefined4 *)(this + 0x6fc) = 1;
    *(undefined4 *)(this + 0x748) = 3;
    return;
  }
  uStack_44 = 0x5ee;
  pcStack_40 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
  pcStack_3c = "void DashTheme01::drawPhonebar()";
  pcStack_38 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_64,"[DashTheme01]");
  QDateTime::currentDateTime();
  QString::QString((QString *)&pcStack_5c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString((QString *)&puStack_58);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)&puStack_58);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x5ee);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"drawPhonebar");
  QString::QString((QString *)&uStack_50,"===|drawPhonebar: phone connect");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)&uStack_50);
  QDebug::operator<<(pQVar2,endl);
  QString::~QString((QString *)&uStack_50);
  QString::~QString((QString *)&puStack_58);
  QString::~QString((QString *)&pcStack_5c);
  QDateTime::~QDateTime((QDateTime *)&uStack_60);
  QDebug::~QDebug(aQStack_64);
  iVar3 = Api_BtPhone::getAndSetBtPhoneFlag(*(int *)(this + 0x170));
  if (iVar3 == 0) {
    if (iVar4 == 3) {
      callComming(this);
      return;
    }
    if (iVar4 == 4) {
      callOut(this);
      return;
    }
    if (iVar4 == 5) {
      callOnTheLine(this);
      return;
    }
    if (iVar4 == 9) {
      (**(code **)(*(int *)this + 0x124))(this);
      return;
    }
  }
  showCallLog(this);
  return;
}
