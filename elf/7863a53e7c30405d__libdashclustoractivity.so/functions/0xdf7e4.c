// 功能：PassNumberSeclect：处理重绘事件。
// 名称：paintEvent
// 地址：0xdf7e4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PassNumberSeclect::paintEvent(QPaintEvent*) */

void PassNumberSeclect::paintEvent(QPaintEvent *param_1)

{
  int extraout_r1;
  int extraout_r1_00;
  int iVar1;
  QPainter aQStack_68 [4];
  QTextOption aQStack_64 [4];
  QFont aQStack_60 [8];
  QString aQStack_58 [4];
  QTextOption aQStack_54 [4];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  QBrush aQStack_40 [8];
  QPixmap aQStack_38 [4];
  QString aQStack_34 [4];
  QPixmap aQStack_30 [16];

  QWidget::paintEvent(param_1);
  switch(*(undefined4 *)(param_1 + 0x18)) {
  case 0:
    QPainter::QPainter((QPainter *)aQStack_38,(QPaintDevice *)(param_1 + 8));
    QPainter::save();
    QString::QString(aQStack_34,"://AE4i/passwordbg.png");
    QPixmap::QPixmap(aQStack_30,aQStack_34,0);
    QPainter::drawPixmap((QPainter *)aQStack_38,(QRect *)(param_1 + 0x34),aQStack_30);
    QPixmap::~QPixmap(aQStack_30);
    QString::~QString(aQStack_34);
    QPainter::restore();
    QPainter::~QPainter((QPainter *)aQStack_38);
    return;
  case 1:
    QPainter::QPainter(aQStack_68,(QPaintDevice *)(param_1 + 8));
    QPainter::save();
    QBrush::QBrush(aQStack_40,3,1);
    QPainter::setBrush((QBrush *)aQStack_68);
    QBrush::~QBrush(aQStack_40);
    QPainter::setPen(aQStack_68,0);
    uStack_50 = 0x24;
    uStack_4c = 0;
    uStack_48 = 0x35;
    uStack_44 = 0xf;
    QString::QString(aQStack_58,"://AE4i/up.png");
    QPixmap::QPixmap((QPixmap *)aQStack_40,aQStack_58,0);
    QPainter::drawPixmap(aQStack_68,(QRect *)&uStack_50,aQStack_40);
    QPixmap::~QPixmap((QPixmap *)aQStack_40);
    QString::~QString(aQStack_58);
    uStack_50 = 0x24;
    uStack_4c = 0x141;
    uStack_48 = 0x35;
    uStack_44 = 0x150;
    QString::QString(aQStack_58,"://AE4i/down.png");
    QPixmap::QPixmap((QPixmap *)aQStack_40,aQStack_58,0);
    QPainter::drawPixmap(aQStack_68,(QRect *)&uStack_50,aQStack_40);
    QPixmap::~QPixmap((QPixmap *)aQStack_40);
    QString::~QString(aQStack_58);
    iVar1 = *(int *)(param_1 + 0x54);
    __aeabi_idivmod(iVar1 + 0xb,10);
    __aeabi_idivmod(iVar1 + 9,10);
    QFont::QFont(aQStack_60);
    QString::QString((QString *)aQStack_40,"Alibaba PuHuiTi");
    QFont::setFamily((QString *)aQStack_60);
    QString::~QString((QString *)aQStack_40);
    QFont::setPixelSize((int)aQStack_60);
    QFont::setWeight((int)aQStack_60);
    QPainter::setFont((QFont *)aQStack_68);
    uStack_50 = QString::fromLatin1_helper("#646464",7);
    QColor::setNamedColor((QString *)aQStack_40);
    QString::~QString((QString *)&uStack_50);
    QPainter::setPen((QColor *)aQStack_68);
    QRectF::QRectF((QRectF *)&uStack_50,(QRect *)(param_1 + 0x24));
    QString::number((int)aQStack_58,extraout_r1);
    QTextOption::QTextOption((QTextOption *)aQStack_40,0x84);
    QPainter::drawText((QRectF *)aQStack_68,(QString *)&uStack_50,(QTextOption *)aQStack_58);
    QTextOption::~QTextOption((QTextOption *)aQStack_40);
    QString::~QString(aQStack_58);
    QRectF::QRectF((QRectF *)&uStack_50,(QRect *)(param_1 + 0x44));
    QString::number((int)aQStack_58,extraout_r1_00);
    QTextOption::QTextOption((QTextOption *)aQStack_40,0x84);
    QPainter::drawText((QRectF *)aQStack_68,(QString *)&uStack_50,(QTextOption *)aQStack_58);
    QTextOption::~QTextOption((QTextOption *)aQStack_40);
    QString::~QString(aQStack_58);
    QString::QString((QString *)&uStack_50,"://AE4i/passwordbg.png");
    QPixmap::QPixmap((QPixmap *)aQStack_40,(QRect *)&uStack_50,0);
    QPainter::drawPixmap(aQStack_68,(QRect *)(param_1 + 0x34),aQStack_40);
    QPixmap::~QPixmap((QPixmap *)aQStack_40);
    QString::~QString((QString *)&uStack_50);
    QFont::QFont((QFont *)aQStack_58);
    QString::QString((QString *)aQStack_40,"Alibaba PuHuiTi");
    QFont::setFamily(aQStack_58);
    QString::~QString((QString *)aQStack_40);
    QFont::setPixelSize((int)aQStack_58);
    QFont::setWeight((int)aQStack_58);
    QPainter::setFont((QFont *)aQStack_68);
    QColor::QColor((QColor *)aQStack_40,3);
    QPainter::setPen((QColor *)aQStack_68);
    QRectF::QRectF((QRectF *)&uStack_50,(QRect *)(param_1 + 0x34));
    QString::number((int)aQStack_64,*(int *)(param_1 + 0x54));
    QTextOption::QTextOption((QTextOption *)aQStack_40,0x84);
    QPainter::drawText((QRectF *)aQStack_68,(QString *)&uStack_50,aQStack_64);
    QTextOption::~QTextOption((QTextOption *)aQStack_40);
    QString::~QString((QString *)aQStack_64);
    QPainter::restore();
    QFont::~QFont((QFont *)aQStack_58);
    QFont::~QFont(aQStack_60);
    QPainter::~QPainter(aQStack_68);
    return;
  case 2:
    QPainter::QPainter((QPainter *)aQStack_58,(QPaintDevice *)(param_1 + 8));
    QPainter::save();
    QString::QString((QString *)&uStack_48,"://AE4i/passwordbg.png");
    QPixmap::QPixmap(aQStack_38,(QString *)&uStack_48,0);
    QPainter::drawPixmap((QPainter *)aQStack_58,(QRect *)(param_1 + 0x34),aQStack_38);
    QPixmap::~QPixmap(aQStack_38);
    QString::~QString((QString *)&uStack_48);
    QFont::QFont((QFont *)&uStack_50);
    QString::QString((QString *)aQStack_38,"Alibaba PuHuiTi");
    QFont::setFamily((QString *)&uStack_50);
    QString::~QString((QString *)aQStack_38);
    QFont::setPixelSize((int)&uStack_50);
    QFont::setWeight((int)&uStack_50);
    QPainter::setFont((QFont *)aQStack_58);
    QColor::QColor((QColor *)aQStack_38,3);
    QPainter::setPen((QColor *)aQStack_58);
    QRectF::QRectF((QRectF *)&uStack_48,(QRect *)(param_1 + 0x34));
    QString::number((int)aQStack_54,*(int *)(param_1 + 0x54));
    QTextOption::QTextOption((QTextOption *)aQStack_38,0x84);
    QPainter::drawText((QRectF *)aQStack_58,(QString *)&uStack_48,aQStack_54);
    QTextOption::~QTextOption((QTextOption *)aQStack_38);
    QString::~QString((QString *)aQStack_54);
    QPainter::restore();
    QFont::~QFont((QFont *)&uStack_50);
    QPainter::~QPainter((QPainter *)aQStack_58);
    return;
  case 3:
    QPainter::QPainter((QPainter *)&uStack_50,(QPaintDevice *)(param_1 + 8));
    QPainter::save();
    QString::QString((QString *)aQStack_40,"://AE4i/passwordbg.png");
    QPixmap::QPixmap(aQStack_30,(QString *)aQStack_40,0);
    QPainter::drawPixmap((QPainter *)&uStack_50,(QRect *)(param_1 + 0x34),aQStack_30);
    QPixmap::~QPixmap(aQStack_30);
    QString::~QString((QString *)aQStack_40);
    QFont::QFont((QFont *)&uStack_48);
    QString::QString((QString *)aQStack_30,"Alibaba PuHuiTi");
    QFont::setFamily((QString *)&uStack_48);
    QString::~QString((QString *)aQStack_30);
    QFont::setPixelSize((int)&uStack_48);
    QFont::setWeight((int)&uStack_48);
    QPainter::setFont((QFont *)&uStack_50);
    QColor::QColor((QColor *)aQStack_30,3);
    QPainter::setPen((QColor *)&uStack_50);
    QRectF::QRectF((QRectF *)aQStack_40,(QRect *)(param_1 + 0x34));
    QString::QString((QString *)&uStack_4c,&DAT_0018e215);
    QTextOption::QTextOption((QTextOption *)aQStack_30,0x84);
    QPainter::drawText((QRectF *)&uStack_50,(QString *)aQStack_40,(QTextOption *)&uStack_4c);
    QTextOption::~QTextOption((QTextOption *)aQStack_30);
    QString::~QString((QString *)&uStack_4c);
    QPainter::restore();
    QFont::~QFont((QFont *)&uStack_48);
    QPainter::~QPainter((QPainter *)&uStack_50);
    return;
  case 4:
    QPainter::QPainter((QPainter *)&uStack_50,(QPaintDevice *)(param_1 + 8));
    QPainter::save();
    QString::QString((QString *)aQStack_40,"://AE4i/passwordbgred.png");
    QPixmap::QPixmap(aQStack_30,(QString *)aQStack_40,0);
    QPainter::drawPixmap((QPainter *)&uStack_50,(QRect *)(param_1 + 0x34),aQStack_30);
    QPixmap::~QPixmap(aQStack_30);
    QString::~QString((QString *)aQStack_40);
    QFont::QFont((QFont *)&uStack_48);
    QString::QString((QString *)aQStack_30,"Alibaba PuHuiTi");
    QFont::setFamily((QString *)&uStack_48);
    QString::~QString((QString *)aQStack_30);
    QFont::setPixelSize((int)&uStack_48);
    QFont::setWeight((int)&uStack_48);
    QPainter::setFont((QFont *)&uStack_50);
    QColor::QColor((QColor *)aQStack_30,7);
    QPainter::setPen((QColor *)&uStack_50);
    QRectF::QRectF((QRectF *)aQStack_40,(QRect *)(param_1 + 0x34));
    QString::QString((QString *)&uStack_4c,&DAT_0018e215);
    QTextOption::QTextOption((QTextOption *)aQStack_30,0x84);
    QPainter::drawText((QRectF *)&uStack_50,(QString *)aQStack_40,(QTextOption *)&uStack_4c);
    QTextOption::~QTextOption((QTextOption *)aQStack_30);
    QString::~QString((QString *)&uStack_4c);
    QPainter::restore();
    QFont::~QFont((QFont *)&uStack_48);
    QPainter::~QPainter((QPainter *)&uStack_50);
    return;
  default:
    return;
  }
}
