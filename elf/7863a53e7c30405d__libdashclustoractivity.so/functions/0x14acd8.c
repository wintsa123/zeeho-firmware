// 功能：ProblemFeedback：处理重绘事件。
// 名称：paintEvent
// 地址：0x14acd8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ProblemFeedback::paintEvent(QPaintEvent*) */

void ProblemFeedback::paintEvent(QPaintEvent *param_1)

{
  QTextOption *pQVar1;
  QString *this;
  RefCount *pRVar2;
  int iVar3;
  int extraout_r1;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  uint in_fpscr;
  double dVar8;
  undefined4 uVar9;
  QPainter aQStack_6c [4];
  undefined4 *local_68;
  undefined4 *local_64;
  undefined4 *local_60;
  undefined4 *local_5c;
  QFont aQStack_58 [8];
  undefined4 *local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 *local_40;
  undefined4 local_3c;
  float local_38;
  undefined4 local_34;

  QPainter::QPainter(aQStack_6c,(QPaintDevice *)(param_1 + 8));
  QFont::QFont(aQStack_58);
  QString::QString((QString *)&local_40,"Alibaba PuHuiTi");
  QFont::setFamily((QString *)aQStack_58);
  QString::~QString((QString *)&local_40);
  QFont::setWeight((int)aQStack_58);
  switch(*(undefined4 *)(param_1 + 0xb4)) {
  case 0:
    FirstBaseWidget::paintEvent(param_1);
    break;
  case 1:
    QString::QString((QString *)&local_40,&DAT_0019f50f);
    FirstBaseWidget::paintTitle(param_1,aQStack_6c,(QString *)&local_40);
    QString::~QString((QString *)&local_40);
    QPainter::save();
    local_40 = (undefined4 *)0x41800000;
    local_3c = 0x43060000;
    local_38 = 983.0;
    local_34 = 0x43be0000;
    QPainter::setClipRect(aQStack_6c,(QString *)&local_40,1);
    iVar3 = *(int *)(*(int *)(param_1 + 0xe4) + 0xc) - *(int *)(*(int *)(param_1 + 0xe4) + 8);
    if (iVar3 == *(int *)(*(int *)(param_1 + 0xe0) + 0xc) - *(int *)(*(int *)(param_1 + 0xe0) + 8))
    {
      *(int *)(param_1 + 0x110) = iVar3 + -10;
      for (iVar3 = 0;
          iVar3 < *(int *)(*(int *)(param_1 + 0xe4) + 0xc) - *(int *)(*(int *)(param_1 + 0xe4) + 8);
          iVar3 = iVar3 + 1) {
        puVar6 = *(uint **)(param_1 + 0xe0);
        if (1 < *puVar6) {
          uVar4 = puVar6[2];
          pRVar2 = (RefCount *)QListData::detach((int)(param_1 + 0xe0));
          iVar5 = *(int *)(param_1 + 0xe0);
          FUN_00148940(iVar5 + 0x10 + *(int *)(iVar5 + 8) * 4,
                       iVar5 + 0x10 + *(int *)(iVar5 + 0xc) * 4,puVar6 + uVar4 + 4);
          iVar5 = QtPrivate::RefCount::deref(pRVar2);
          if (iVar5 == 0) {
            QListData::dispose((Data *)pRVar2);
          }
        }
        QFont::setPixelSize((int)aQStack_58);
        QPainter::setFont((QFont *)aQStack_6c);
        local_50 = (undefined4 *)0x421c0000;
        puVar6 = *(uint **)(param_1 + 0xe4);
        local_4c = VectorSignedToFloat(*(int *)(param_1 + 0xf0) * -0x26 + iVar3 * 0x26 + 0x86,
                                       (byte)(in_fpscr >> 0x16) & 3);
        local_48 = 0x446d8000;
        local_44 = 0x42180000;
        if (1 < *puVar6) {
          uVar4 = puVar6[2];
          pRVar2 = (RefCount *)QListData::detach((int)(param_1 + 0xe4));
          iVar5 = *(int *)(param_1 + 0xe4);
          FUN_00148b18(iVar5 + 0x10 + *(int *)(iVar5 + 8) * 4,
                       iVar5 + 0x10 + *(int *)(iVar5 + 0xc) * 4,puVar6 + uVar4 + 4);
          iVar5 = QtPrivate::RefCount::deref(pRVar2);
          if (iVar5 == 0) {
            FUN_00148b4a(pRVar2);
          }
        }
        iVar5 = *(int *)(param_1 + 0xe4);
        iVar7 = *(int *)(iVar5 + 8);
        QTextOption::QTextOption((QTextOption *)&local_40,0x81);
        QPainter::drawText((QRectF *)aQStack_6c,(QString *)&local_50,
                           (QTextOption *)(iVar5 + 0x10 + (iVar7 + iVar3) * 4));
        QTextOption::~QTextOption((QTextOption *)&local_40);
      }
    }
    QPainter::restore();
    local_60 = &QListData::shared_null;
    QCoreApplication::translate((char *)&local_40,"TrMenu",&DAT_0019b967,0);
    QList<QString>::append((QList<QString> *)&local_60,(QString *)&local_40);
    QString::~QString((QString *)&local_40);
    QCoreApplication::translate((char *)&local_50,"TrMenu",&DAT_001a22f2,0);
    local_5c = local_50;
    local_50 = &QArrayData::shared_null;
    QString::~QString((QString *)&local_50);
    if (0 < *(int *)(param_1 + 0xb8)) {
      QString::QString((QString *)&local_50,"(%1s)");
      QString::arg((QString *)&local_40,(QString *)&local_50,*(int *)(param_1 + 0xb8),
                   *(int *)(param_1 + 0xb8) >> 0x1f,0,10,0x20);
      QString::append((QString *)&local_5c);
      QString::~QString((QString *)&local_40);
      QString::~QString((QString *)&local_50);
    }
    QList<QString>::append((QList<QString> *)&local_60,(QString *)&local_5c);
    if (*(int *)(param_1 + 0xb8) == 0) {
      uVar9 = 0;
      if (*(int *)(param_1 + 0xf0) != *(int *)(param_1 + 0x110)) {
        uVar9 = 1;
      }
    }
    else {
      uVar9 = 1;
    }
    QList<QString>::QList((QList *)&local_40);
    FirstBaseWidget::paintGuide((FirstBaseWidget *)param_1,aQStack_6c,(QString *)&local_40,uVar9);
    QList<QString>::~QList((QList<QString> *)&local_40);
    QString::~QString((QString *)&local_5c);
    goto LAB_0014b1b8;
  case 2:
    QString::QString((QString *)&local_40,&DAT_0019f50f);
    FirstBaseWidget::paintTitle(param_1,aQStack_6c,(QString *)&local_40);
    QString::~QString((QString *)&local_40);
    QString::QString((QString *)&local_5c,&DAT_001a226f);
    QPixmap::QPixmap((QPixmap *)&local_40,(QString *)&local_5c,0);
    this = (QString *)&local_50;
    local_50 = (undefined4 *)0x43a60000;
    local_4c = 0x42aa0000;
    QPainter::drawPixmap((QPointF *)aQStack_6c,this);
    QPixmap::~QPixmap((QPixmap *)&local_40);
    QString::~QString((QString *)&local_5c);
    QFont::setPixelSize((int)aQStack_58);
    QPainter::setFont((QFont *)aQStack_6c);
    local_50 = (undefined4 *)0x43830000;
    local_4c = 0x43bf8000;
    local_48 = 0x43fa0000;
    local_44 = 0x428c0000;
    uVar9 = 0xffffffff;
    QCoreApplication::translate((char *)&local_68,"TrMenu",&LAB_001a2294,0);
    local_64 = local_68;
    local_68 = &QArrayData::shared_null;
    QString::QString((QString *)&local_5c,"\\n");
    QString::QString((QString *)&local_60,"\n");
    pQVar1 = (QTextOption *)
             QString::replace((QString *)&local_64,(QString *)&local_5c,(QString *)&local_60,1,uVar9
                             );
    QTextOption::QTextOption((QTextOption *)&local_40,0x84);
    QPainter::drawText((QRectF *)aQStack_6c,this,pQVar1);
    QTextOption::~QTextOption((QTextOption *)&local_40);
    QString::~QString((QString *)&local_60);
    QString::~QString((QString *)&local_5c);
    QString::~QString((QString *)&local_64);
    QString::~QString((QString *)&local_68);
    local_50 = &QListData::shared_null;
    QCoreApplication::translate((char *)&local_40,"TrMenu",&DAT_0019b967,0);
    QList<QString>::append((QList<QString> *)this,(QString *)&local_40);
    QString::~QString((QString *)&local_40);
    QCoreApplication::translate((char *)&local_40,"TrMenu",&DAT_00189d9d,0);
    QList<QString>::append((QList<QString> *)this,(QString *)&local_40);
    QString::~QString((QString *)&local_40);
    uVar9 = 0xffffffff;
    QCoreApplication::translate((char *)&local_40,"TrMenu",&DAT_001a22dc,0);
    QList<QString>::append((QList<QString> *)this,(QString *)&local_40);
    QString::~QString((QString *)&local_40);
    QList<QString>::QList((QList *)&local_40);
    FirstBaseWidget::paintGuide((FirstBaseWidget *)param_1,aQStack_6c,(QString *)&local_40,0,uVar9);
    QList<QString>::~QList((QList<QString> *)&local_40);
    goto LAB_0014aeca;
  case 3:
    QString::QString((QString *)&local_40,&DAT_001a2314);
    FirstBaseWidget::paintTitle(param_1,aQStack_6c,(QString *)&local_40);
    QString::~QString((QString *)&local_40);
    QPainterPath::QPainterPath((QPainterPath *)&local_68);
    QPainterPath::QPainterPath((QPainterPath *)&local_64);
    local_40 = (undefined4 *)0x43ab0000;
    local_3c = 0x43960000;
    local_38 = 340.0;
    local_34 = 0x41200000;
    QPainterPath::addRoundedRect(0x41000000,(QPainterPath *)&local_68,(QString *)&local_40,0);
    local_40 = (undefined4 *)0x43ab0000;
    local_3c = 0x43960000;
    local_34 = 0x41200000;
    dVar8 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 0xbc),(byte)(in_fpscr >> 0x16) & 3
                                       );
    local_38 = (float)((dVar8 / 100.0) * 340.0);
    QPainterPath::addRoundedRect(0x41000000,(QPainterPath *)&local_64,(QString *)&local_40,0);
    if (*(uint *)(param_1 + 0xbc) < 0x65) {
      local_50 = (undefined4 *)QString::fromLatin1_helper("#343434",7);
      QColor::setNamedColor((QString *)&local_40);
      QString::~QString((QString *)&local_50);
      QBrush::QBrush((QBrush *)&local_50,(QString *)&local_40,1);
      QPainter::fillPath((QPainterPath *)aQStack_6c,(QBrush *)&local_68);
      QBrush::~QBrush((QBrush *)&local_50);
      QBrush::QBrush((QBrush *)&local_40,3,1);
      QPainter::fillPath((QPainterPath *)aQStack_6c,(QBrush *)&local_64);
      QBrush::~QBrush((QBrush *)&local_40);
      QFont::setPixelSize((int)aQStack_58);
      QPainter::setFont((QFont *)aQStack_6c);
      pQVar1 = (QTextOption *)&local_5c;
      if (*(int *)(param_1 + 0xbc) == 0) {
        local_50 = (undefined4 *)0x43830000;
        local_4c = 0x43a70000;
        local_48 = 0x43fa0000;
        local_44 = 0x420c0000;
        QCoreApplication::translate((char *)pQVar1,"TrMenu",&DAT_001a2329,0);
        QTextOption::QTextOption((QTextOption *)&local_40,0x84);
        QPainter::drawText((QRectF *)aQStack_6c,(QString *)&local_50,pQVar1);
LAB_0014b612:
        QTextOption::~QTextOption((QTextOption *)&local_40);
      }
      else {
        if (*(int *)(param_1 + 0xdc) < 0xe11) {
          if (*(int *)(param_1 + 0xdc) < 0x3d) {
            local_4c = 0x43a70000;
            local_50 = (undefined4 *)0x43830000;
            local_48 = 0x43fa0000;
            local_44 = 0x420c0000;
            QCoreApplication::translate((char *)pQVar1,"TrMenu",&DAT_001a235a,0);
            QTextOption::QTextOption((QTextOption *)&local_40,0x84);
            QPainter::drawText((QRectF *)aQStack_6c,(QString *)&local_50,pQVar1);
          }
          else {
            QCoreApplication::translate((char *)&local_40,"TrMenu",&DAT_001a233f,0);
            local_5c = local_40;
            local_40 = &QArrayData::shared_null;
            QString::~QString((QString *)&local_40);
            QString::QString((QString *)&local_50,"%1");
            iVar3 = __aeabi_idiv(*(undefined4 *)(param_1 + 0xdc),0x3c);
            QString::arg((QString *)&local_40,(QString *)&local_50,iVar3,iVar3 >> 0x1f,0,10,0x20);
            QString::append((QString *)pQVar1);
            QString::~QString((QString *)&local_40);
            QString::~QString((QString *)&local_50);
            QCoreApplication::translate((char *)&local_40,"TrMenu",&DAT_001a2353,0);
            QString::append((QString *)pQVar1);
            QString::~QString((QString *)&local_40);
            local_4c = 0x43a70000;
            local_50 = (undefined4 *)0x41400000;
            local_48 = 0x447a0000;
            local_44 = 0x420c0000;
            QTextOption::QTextOption((QTextOption *)&local_40,0x84);
            QPainter::drawText((QRectF *)aQStack_6c,(QString *)&local_50,pQVar1);
          }
          goto LAB_0014b612;
        }
        QCoreApplication::translate((char *)pQVar1,"TrMenu",&DAT_001a233f,0);
        local_60 = local_5c;
        local_5c = &QArrayData::shared_null;
        QString::~QString((QString *)pQVar1);
        QString::QString((QString *)&local_50,"%1");
        iVar3 = __aeabi_idiv(*(undefined4 *)(param_1 + 0xdc),0xe10);
        QString::arg((QString *)&local_40,(QString *)&local_50,iVar3,iVar3 >> 0x1f,0,10,0x20);
        QString::append((QString *)&local_60);
        QString::~QString((QString *)&local_40);
        QString::~QString((QString *)&local_50);
        QCoreApplication::translate((char *)&local_40,"TrMenu",&DAT_001a234c,0);
        QString::append((QString *)&local_60);
        QString::~QString((QString *)&local_40);
        QString::QString((QString *)&local_50,"%1");
        uVar9 = __aeabi_idiv(*(undefined4 *)(param_1 + 0xdc),0x3c);
        __aeabi_idivmod(uVar9,0x3c);
        QString::arg((QString *)&local_40,(QString *)&local_50,extraout_r1,extraout_r1 >> 0x1f,0,10,
                     0x20);
        QString::append((QString *)&local_60);
        QString::~QString((QString *)&local_40);
        QString::~QString((QString *)&local_50);
        QCoreApplication::translate((char *)&local_40,"TrMenu",&DAT_001a2353,0);
        pQVar1 = (QTextOption *)&local_60;
        QString::append((QString *)pQVar1);
        QString::~QString((QString *)&local_40);
        local_4c = 0x43a70000;
        local_50 = (undefined4 *)0x41400000;
        local_48 = 0x447a0000;
        local_44 = 0x420c0000;
        QTextOption::QTextOption((QTextOption *)&local_40,0x84);
        QPainter::drawText((QRectF *)aQStack_6c,(QString *)&local_50,pQVar1);
        QTextOption::~QTextOption((QTextOption *)&local_40);
      }
      QString::~QString((QString *)pQVar1);
    }
    local_50 = &QListData::shared_null;
    QCoreApplication::translate((char *)&local_40,"TrMenu",&DAT_001a236a,0);
    QList<QString>::append((QList<QString> *)&local_50,(QString *)&local_40);
    QString::~QString((QString *)&local_40);
    uVar9 = 0xffffffff;
    QCoreApplication::translate((char *)&local_40,"TrMenu",&DAT_001a2384,0);
    QList<QString>::append((QList<QString> *)&local_50,(QString *)&local_40);
    QString::~QString((QString *)&local_40);
    QList<QString>::QList((QList *)&local_40);
    FirstBaseWidget::paintGuide((FirstBaseWidget *)param_1,aQStack_6c,(QString *)&local_40,0,uVar9);
    QList<QString>::~QList((QList<QString> *)&local_40);
    QList<QString>::~QList((QList<QString> *)&local_50);
    QPainterPath::~QPainterPath((QPainterPath *)&local_64);
    QPainterPath::~QPainterPath((QPainterPath *)&local_68);
    break;
  case 4:
    QString::QString((QString *)&local_40,&DAT_001a2314);
    FirstBaseWidget::paintTitle(param_1,aQStack_6c,(QString *)&local_40);
    QString::~QString((QString *)&local_40);
    local_60 = &QListData::shared_null;
    QFont::setPixelSize((int)aQStack_58);
    QPainter::setFont((QFont *)aQStack_6c);
    if (*(int *)(param_1 + 0xbc) == 0x66) {
      QString::QString((QString *)&local_5c,&DAT_001a239d);
      QPixmap::QPixmap((QPixmap *)&local_40,(QString *)&local_5c,0);
      local_4c = 0x42aa0000;
      local_50 = (undefined4 *)0x43a60000;
      QPainter::drawPixmap((QPointF *)aQStack_6c,(QString *)&local_50);
      QPixmap::~QPixmap((QPixmap *)&local_40);
      QString::~QString((QString *)&local_5c);
      local_50 = (undefined4 *)0x43830000;
      local_4c = 0x43bf8000;
      local_48 = 0x43fa0000;
      local_44 = 0x420c0000;
      QCoreApplication::translate((char *)&local_5c,"TrMenu",&DAT_001a23ca,0);
      QTextOption::QTextOption((QTextOption *)&local_40,0x84);
      QPainter::drawText((QRectF *)aQStack_6c,(QString *)&local_50,(QTextOption *)&local_5c);
      QTextOption::~QTextOption((QTextOption *)&local_40);
      QString::~QString((QString *)&local_5c);
      QCoreApplication::translate((char *)&local_40,"TrMenu",&DAT_001a23d7,0);
      QList<QString>::append((QList<QString> *)&local_60,(QString *)&local_40);
    }
    else {
      QString::QString((QString *)&local_5c,&DAT_001a23ea);
      QPixmap::QPixmap((QPixmap *)&local_40,(QString *)&local_5c,0);
      local_4c = 0x42aa0000;
      local_50 = (undefined4 *)0x43a60000;
      QPainter::drawPixmap((QPointF *)aQStack_6c,(QString *)&local_50);
      QPixmap::~QPixmap((QPixmap *)&local_40);
      QString::~QString((QString *)&local_5c);
      local_50 = (undefined4 *)0x43830000;
      local_4c = 0x43bf8000;
      local_48 = 0x43fa0000;
      local_44 = 0x420c0000;
      QCoreApplication::translate((char *)&local_5c,"TrMenu",&DAT_001a2417,0);
      QTextOption::QTextOption((QTextOption *)&local_40,0x84);
      QPainter::drawText((QRectF *)aQStack_6c,(QString *)&local_50,(QTextOption *)&local_5c);
      QTextOption::~QTextOption((QTextOption *)&local_40);
      QString::~QString((QString *)&local_5c);
      QCoreApplication::translate((char *)&local_40,"TrMenu",&DAT_001a2424,0);
      QList<QString>::append((QList<QString> *)&local_60,(QString *)&local_40);
      QString::~QString((QString *)&local_40);
      QCoreApplication::translate((char *)&local_40,"TrMenu",&DAT_001a2432,0);
      QList<QString>::append((QList<QString> *)&local_60,(QString *)&local_40);
    }
    QString::~QString((QString *)&local_40);
    QList<QString>::QList((QList *)&local_40);
    FirstBaseWidget::paintGuide((FirstBaseWidget *)param_1,aQStack_6c,(QString *)&local_40,0);
    QList<QString>::~QList((QList<QString> *)&local_40);
LAB_0014b1b8:
    this = (QString *)&local_60;
LAB_0014aeca:
    QList<QString>::~QList((QList<QString> *)this);
  }
  QFont::~QFont(aQStack_58);
  QPainter::~QPainter(aQStack_6c);
  return;
}
