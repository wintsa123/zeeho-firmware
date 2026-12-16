// 功能：CommonMessageBox：处理重绘事件。
// 名称：paintEvent
// 地址：0x165fb0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CommonMessageBox::paintEvent(QPaintEvent*) */

void CommonMessageBox::paintEvent(QPaintEvent *param_1)

{
  int iVar1;
  uint in_fpscr;
  undefined4 uVar2;
  float fVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  float extraout_s1;
  QPainter aQStack_b4 [4];
  QString aQStack_b0 [20];
  undefined1 auStack_9c [16];
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  int local_7c;
  int iStack_78;
  int local_74;
  int local_70;
  undefined8 local_6c;
  int local_64;
  int local_60;
  undefined8 local_5c;
  float local_48;
  float local_44;
  int local_40;
  int iStack_3c;

  QPainter::QPainter(aQStack_b4,(QPaintDevice *)(param_1 + 8));
  QPainter::save();
  QPainter::setRenderHints(aQStack_b4,3,1);
  QPen::QPen((QPen *)&local_48,0);
  QPainter::setPen((QPen *)aQStack_b4);
  QPen::~QPen((QPen *)&local_48);
  QColor::setRgb((int)auStack_9c,0,0,0);
  QBrush::QBrush((QBrush *)&local_48,auStack_9c,1);
  QPainter::setBrush((QBrush *)aQStack_b4);
  QBrush::~QBrush((QBrush *)&local_48);
  iVar1 = *(int *)(param_1 + 0x14);
  local_40 = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10);
  iStack_3c = *(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14);
  local_48 = 0.0;
  local_44 = 0.0;
  QPainter::drawRects((QRect *)aQStack_b4,(int)&local_48);
  if (param_1[0xc1] == (QPaintEvent)0x0) {
    local_5c._0_4_ = QString::fromLatin1_helper("#3A3A3A",7);
    QColor::setNamedColor((QString *)&local_48);
    QString::~QString((QString *)&local_5c);
    QBrush::QBrush((QBrush *)&local_5c,(QPen *)&local_48,1);
    QPainter::setBrush((QBrush *)aQStack_b4);
    QBrush::~QBrush((QBrush *)&local_5c);
    QRectF::QRectF((QRectF *)&local_48,(QRect *)(param_1 + 0xa0));
    QPainter::drawRoundedRect(0x41000000,aQStack_b4,(QPen *)&local_48,0);
    QColor::QColor((QColor *)&local_48,2);
    QPainter::setPen((QColor *)aQStack_b4);
    QPainter::drawLines((QLine *)aQStack_b4,(int)(param_1 + 0x80));
    if (*(int *)(*(int *)(param_1 + 0x18) + 4) != 0) {
      QColor::QColor((QColor *)&local_48,3);
      QPen::QPen((QPen *)&local_5c,(QColor *)&local_48);
      QPainter::setPen((QPen *)aQStack_b4);
      QPen::~QPen((QPen *)&local_5c);
      QTextOption::QTextOption((QTextOption *)&local_48);
      local_48 = (float)((uint)local_48 & 0xfffff000 | 0x184);
      QPainter::setFont((QFont *)aQStack_b4);
      local_6c._4_4_ = *(int *)(param_1 + 0xa4) + 0x20;
      local_6c._0_4_ = *(int *)(param_1 + 0xa0) + 0x10;
      local_60 = local_6c._4_4_ + (*(int *)(param_1 + 0x4c) - *(int *)(param_1 + 0x44));
      local_64 = (int)local_6c + (*(int *)(param_1 + 0x48) - *(int *)(param_1 + 0x40));
      QRectF::QRectF((QRectF *)&local_5c,(QRect *)&local_6c);
      QPainter::drawText((QRectF *)aQStack_b4,(QString *)&local_5c,(QTextOption *)(param_1 + 0x18));
      QTextOption::~QTextOption((QTextOption *)&local_48);
    }
    if (*(int *)(*(int *)(param_1 + 0x1c) + 4) != 0) {
      QColor::QColor((QColor *)&local_48,3);
      QPen::QPen((QPen *)&local_5c,(QColor *)&local_48);
      QPainter::setPen((QPen *)aQStack_b4);
      QPen::~QPen((QPen *)&local_5c);
      QTextOption::QTextOption((QTextOption *)&local_48);
      local_48 = (float)((uint)local_48 & 0xfffff000 | 0x184);
      QPainter::setFont((QFont *)aQStack_b4);
      QRectF::QRectF((QRectF *)&local_5c,(QRect *)(param_1 + 0x50));
      QPainter::drawText((QRectF *)aQStack_b4,(QString *)&local_5c,(QTextOption *)(param_1 + 0x1c));
      QTextOption::~QTextOption((QTextOption *)&local_48);
    }
    if (*(int *)(param_1 + 0x20) == 2) {
      QPainter::drawLines((QLine *)aQStack_b4,(int)(param_1 + 0x90));
      QPainter::setPen(aQStack_b4,0);
      QString::QString((QString *)&local_5c,"Alibaba PuHuiTi");
      MakeFont((QPen *)&local_48,(QRectF *)&local_5c,0x1a,0x41);
      QPainter::setFont((QFont *)aQStack_b4);
      QFont::~QFont((QFont *)&local_48);
      QString::~QString((QString *)&local_5c);
      QColor::QColor((QColor *)&local_48,3);
      QPainter::setPen((QColor *)aQStack_b4);
      QRectF::QRectF((QRectF *)&local_6c,(QRect *)(param_1 + 0x60));
      QString::toStdString_abi_cxx11_();
      QMetaObject::tr((char *)&local_7c,staticMetaObject,(int)local_48);
      QTextOption::QTextOption((QTextOption *)&local_5c,0x84);
      QPainter::drawText((QRectF *)aQStack_b4,(QString *)&local_6c,(QTextOption *)&local_7c);
      QTextOption::~QTextOption((QTextOption *)&local_5c);
      QString::~QString((QString *)&local_7c);
      std::__cxx11::string::_M_dispose();
      QColor::QColor((QColor *)&local_48,7);
      QPainter::setPen((QColor *)aQStack_b4);
      QRectF::QRectF((QRectF *)&local_6c,(QRect *)(param_1 + 0x70));
      QString::toStdString_abi_cxx11_();
      QMetaObject::tr((char *)&local_7c,staticMetaObject,(int)local_48);
      QTextOption::QTextOption((QTextOption *)&local_5c,0x84);
      QPainter::drawText((QRectF *)aQStack_b4,(QString *)&local_6c,(QTextOption *)&local_7c);
      QTextOption::~QTextOption((QTextOption *)&local_5c);
    }
    else {
      if (*(int *)(param_1 + 0x20) != 1) goto LAB_001663da;
      QPainter::setPen(aQStack_b4,0);
      QString::QString((QString *)&local_5c,"Alibaba PuHuiTi");
      MakeFont((QPen *)&local_48,(QRectF *)&local_5c,0x1a,0x41);
      QPainter::setFont((QFont *)aQStack_b4);
      QFont::~QFont((QFont *)&local_48);
      QString::~QString((QString *)&local_5c);
      QColor::QColor((QColor *)&local_48,7);
      QPainter::setPen((QColor *)aQStack_b4);
      QRectF::QRectF((QRectF *)&local_6c,(QRect *)(param_1 + 0x70));
      QString::toStdString_abi_cxx11_();
      QMetaObject::tr((char *)&local_7c,staticMetaObject,(int)local_48);
      QTextOption::QTextOption((QTextOption *)&local_5c,0x84);
      QPainter::drawText((QRectF *)aQStack_b4,(QString *)&local_6c,(QTextOption *)&local_7c);
      QTextOption::~QTextOption((QTextOption *)&local_5c);
    }
    QString::~QString((QString *)&local_7c);
    std::__cxx11::string::_M_dispose();
  }
  else {
    QPainter::save();
    local_8c = 0x43f00000;
    uStack_88 = 0x43140000;
    uStack_84 = 0x42800000;
    uStack_80 = 0x42800000;
    iVar1 = *(int *)(param_1 + 0xc4) + 0xc;
    if (0x167 < iVar1) {
      iVar1 = 0;
    }
    *(int *)(param_1 + 0xc4) = iVar1;
    local_6c = QRectF::center((QRectF *)&local_8c);
    uVar2 = (undefined4)local_6c;
    local_5c = QRectF::center((QRectF *)&local_8c);
    local_44 = (float)((ulonglong)local_5c >> 0x20);
    local_48 = (float)uVar2;
    QPainter::translate((QPointF *)aQStack_b4);
    fVar3 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0xc4),(byte)(in_fpscr >> 0x16) & 3)
    ;
    QPainter::rotate(fVar3);
    uVar4 = QRectF::center((QRectF *)&local_8c);
    local_6c = uVar4;
    uVar5 = QRectF::center((QRectF *)&local_8c);
    local_44 = -(float)((ulonglong)uVar5 >> 0x20);
    local_48 = -(float)uVar4;
    local_5c = uVar5;
    QPainter::translate((QPointF *)aQStack_b4);
    fVar3 = (float)QRectF::center((QRectF *)&local_8c);
    QRectF::center((QRectF *)&local_8c);
    iStack_78 = (int)(extraout_s1 - 32.0);
    local_74 = (int)(fVar3 - 32.0) + 0x3f;
    local_70 = iStack_78 + 0x3f;
    local_7c = (int)(fVar3 - 32.0);
    QString::QString(aQStack_b0,":/res/AE4iMenu/ic_loading.png");
    QPixmap::QPixmap((QPixmap *)&local_48,aQStack_b0,0);
    QRectF::QRectF((QRectF *)&local_5c,(QRect *)&local_7c);
    local_6c._0_4_ = 0;
    local_6c._4_4_ = 0;
    local_64 = 0;
    local_60 = 0;
    QPainter::drawPixmap((QRectF *)aQStack_b4,(QPixmap *)&local_5c,(QRectF *)&local_48);
    QPixmap::~QPixmap((QPixmap *)&local_48);
    QString::~QString(aQStack_b0);
    QPainter::restore();
  }
LAB_001663da:
  QPainter::restore();
  QPainter::~QPainter(aQStack_b4);
  return;
}
