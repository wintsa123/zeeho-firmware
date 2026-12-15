// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 Qt::mightBeRichText、QTextDocument::QTextDocument、QPainter::pen、QPen::color、QString::fromLatin1_helper，使用字符串 "body { color: #%1%2%3 }"，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b4eda6
// 地址：0x41b4eda6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b4eda6(int param_1,QPointF *param_2,QPainter *param_3)

{
  QArrayData *pQVar1;
  int iVar2;
  int *piVar3;
  byte bVar4;
  QArrayData *pQVar5;
  QTextCursor *this;
  QArrayData *pQVar6;
  QTextCursor *pQVar7;
  QString *pQVar8;
  float fVar9;
  float fVar10;
  undefined8 uVar11;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  float fVar12;
  undefined4 in_stack_ffffff50;
  undefined2 uVar14;
  undefined4 uVar13;
  undefined4 local_8c;
  undefined1 auStack_88 [4];
  undefined1 auStack_84 [4];
  undefined1 auStack_80 [4];
  QBrush aQStack_7c [4];
  QTextDocument aQStack_78 [8];
  QTextLayout aQStack_70 [16];
  QArrayData *local_60;
  int local_5c;
  undefined4 local_50;
  float local_4c [6];
  QArrayData *local_34;

  uVar14 = (undefined2)((uint)in_stack_ffffff50 >> 0x10);
  pQVar8 = (QString *)(param_1 + 4);
  bVar4 = *(byte *)(param_1 + 0x78) & 0xc;
  if ((bVar4 == 4) || ((bVar4 == 8 && (iVar2 = Qt::mightBeRichText(pQVar8), iVar2 != 0)))) {
    QTextDocument::QTextDocument(aQStack_78,(QObject *)0x0);
    QPainter::pen(param_3);
    QPen::color();
    local_8c = QString::fromLatin1_helper("body { color: #%1%2%3 }",0x17);
    iVar2 = QColor::red();
    QString::number((int)auStack_88,iVar2);
    uVar13 = CONCAT22(uVar14,0x30);
    QString::arg(auStack_84,&local_8c,auStack_88,2,uVar13);
    uVar14 = (undefined2)((uint)uVar13 >> 0x10);
    iVar2 = QColor::green();
    QString::number((int)auStack_80,iVar2);
    uVar13 = CONCAT22(uVar14,0x30);
    QString::arg(aQStack_7c,auStack_84,auStack_80,2,uVar13);
    uVar14 = (undefined2)((uint)uVar13 >> 0x10);
    iVar2 = QColor::blue();
    QString::number((int)&local_60,iVar2);
    QString::arg((QString *)&local_50,aQStack_7c,&local_60,2,CONCAT22(uVar14,0x30));
    QTextDocument::setDefaultStyleSheet(aQStack_78,(QString *)&local_50);
    FUN_41ad6ade((QString *)&local_50);
    FUN_41ad6ade(&local_60);
    FUN_41ad6ade(aQStack_7c);
    FUN_41ad6ade(auStack_80);
    FUN_41ad6ade(auStack_84);
    FUN_41ad6ade(auStack_88);
    FUN_41ad6ade(&local_8c);
    QTextDocument::setDefaultFont(aQStack_78,(QFont *)(param_1 + 8));
    QTextDocument::setDocumentMargin(aQStack_78,0.0);
    QTextDocument::setHtml(aQStack_78,pQVar8);
    if (0.0 <= *(float *)(param_1 + 0x10)) {
      QTextDocument::setTextWidth(*(float *)(param_1 + 0x10));
    }
    else {
      QTextDocument::adjustSize(aQStack_78);
    }
    QTextDocument::setDefaultTextOption(aQStack_78,(QTextOption *)(param_1 + 100));
    QPainter::save(param_3);
    QPainter::translate(param_3,param_2);
    local_50 = 0xffffffff;
    QPalette::QPalette((QPalette *)local_4c);
    local_4c[2] = 0.0;
    local_4c[3] = 0.0;
    local_4c[4] = 0.0;
    local_4c[5] = 0.0;
    local_34 = (QArrayData *)&QArrayData::shared_null;
    QPainter::pen(param_3);
    QPen::color();
    QBrush::QBrush(aQStack_7c,&local_60,1);
    QPalette::setBrush((QPalette *)local_4c,5,6,aQStack_7c);
    QBrush::~QBrush(aQStack_7c);
    piVar3 = (int *)QTextDocument::documentLayout(aQStack_78);
    (**(code **)(*piVar3 + 0x30))(piVar3,param_3,(QString *)&local_50);
    QPainter::restore(param_3);
    if (0.0 <= *(float *)(param_1 + 0x10)) {
      QTextDocument::adjustSize(aQStack_78);
    }
    uVar11 = QTextDocument::size(aQStack_78);
    *(undefined8 *)(param_1 + 0x14) = uVar11;
    iVar2 = FUN_41ad6ab4(local_34);
    pQVar1 = local_34;
    if (iVar2 == 0) {
      pQVar7 = (QTextCursor *)(local_34 + *(int *)(local_34 + 4) * 0xc + *(int *)(local_34 + 0xc));
      for (this = (QTextCursor *)(local_34 + *(int *)(local_34 + 0xc)); this != pQVar7;
          this = this + 0xc) {
        QTextFormat::~QTextFormat((QTextFormat *)(this + 4));
        QTextCursor::~QTextCursor(this);
      }
      QArrayData::deallocate(pQVar1,0xc,4);
    }
    QPalette::~QPalette((QPalette *)local_4c);
    QTextDocument::~QTextDocument(aQStack_78);
  }
  else {
    QTextLayout::QTextLayout(aQStack_70);
    QTextLayout::setText(aQStack_70,pQVar8);
    QTextLayout::setFont(aQStack_70,(QFont *)(param_1 + 8));
    QTextLayout::setTextOption(aQStack_70,(QTextOption *)(param_1 + 100));
    QTextLayout::setCacheEnabled(aQStack_70,true);
    QFontMetricsF::QFontMetricsF((QFontMetricsF *)&local_50,(QFont *)(param_1 + 8));
    fVar9 = (float)QFontMetricsF::leading((QFontMetricsF *)&local_50);
    QFontMetricsF::~QFontMetricsF((QFontMetricsF *)&local_50);
    QTextLayout::beginLayout(aQStack_70);
    fVar12 = -fVar9;
    while (QTextLayout::createLine(), local_5c != 0) {
      if (0.0 <= *(float *)(param_1 + 0x10)) {
        QTextLine::setLineWidth((QTextLine *)&local_60,*(float *)(param_1 + 0x10));
      }
      local_50 = 0;
      local_4c[0] = fVar12 + fVar9;
      QTextLine::setPosition((QTextLine *)&local_60,(QPointF *)&local_50);
      fVar10 = (float)QTextLine::height();
      fVar12 = fVar12 + fVar9 + fVar10;
    }
    QTextLayout::endLayout();
    QTextLayout::boundingRect(aQStack_70);
    *(undefined4 *)(param_1 + 0x14) = extraout_s2;
    *(undefined4 *)(param_1 + 0x18) = extraout_s3;
    local_60 = (QArrayData *)&QArrayData::shared_null;
    local_50 = 0;
    local_4c[0] = 0.0;
    local_4c[1] = 0.0;
    local_4c[2] = 0.0;
    QTextLayout::draw(aQStack_70,param_3,param_2,(QVector *)&local_60,(QRectF *)&local_50);
    iVar2 = FUN_41ad6ab4(local_60);
    pQVar1 = local_60;
    if (iVar2 == 0) {
      pQVar5 = local_60 + *(int *)(local_60 + 0xc) + *(int *)(local_60 + 4) * 0x10;
      for (pQVar6 = local_60 + *(int *)(local_60 + 0xc); pQVar6 != pQVar5; pQVar6 = pQVar6 + 0x10) {
        QTextFormat::~QTextFormat((QTextFormat *)(pQVar6 + 8));
      }
      QArrayData::deallocate(pQVar1,0x10,4);
    }
    QTextLayout::~QTextLayout(aQStack_70);
  }
  return;
}
