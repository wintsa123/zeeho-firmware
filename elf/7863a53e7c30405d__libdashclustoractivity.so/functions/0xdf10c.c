// 功能：PassNumberSeclect：绘制 Edit。
// 名称：drawEdit
// 地址：0xdf10c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PassNumberSeclect::drawEdit() */

void __thiscall PassNumberSeclect::drawEdit(PassNumberSeclect *this)

{
  int extraout_r1;
  int extraout_r1_00;
  int iVar1;
  QPainter aQStack_68 [4];
  QTextOption aQStack_64 [4];
  QFont aQStack_60 [8];
  QString aQStack_58 [8];
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  QBrush aQStack_40 [28];

  QPainter::QPainter(aQStack_68,(QPaintDevice *)(this + 8));
  QPainter::save();
  QBrush::QBrush(aQStack_40,3,1);
  QPainter::setBrush((QBrush *)aQStack_68);
  QBrush::~QBrush(aQStack_40);
  QPainter::setPen(aQStack_68,0);
  local_50 = 0x24;
  uStack_4c = 0;
  local_48 = 0x35;
  uStack_44 = 0xf;
  QString::QString(aQStack_58,"://AE4i/up.png");
  QPixmap::QPixmap((QPixmap *)aQStack_40,aQStack_58,0);
  QPainter::drawPixmap(aQStack_68,(QRect *)&local_50,aQStack_40);
  QPixmap::~QPixmap((QPixmap *)aQStack_40);
  QString::~QString(aQStack_58);
  local_50 = 0x24;
  uStack_4c = 0x141;
  local_48 = 0x35;
  uStack_44 = 0x150;
  QString::QString(aQStack_58,"://AE4i/down.png");
  QPixmap::QPixmap((QPixmap *)aQStack_40,aQStack_58,0);
  QPainter::drawPixmap(aQStack_68,(QRect *)&local_50,aQStack_40);
  QPixmap::~QPixmap((QPixmap *)aQStack_40);
  QString::~QString(aQStack_58);
  iVar1 = *(int *)(this + 0x54);
  __aeabi_idivmod(iVar1 + 0xb,10);
  __aeabi_idivmod(iVar1 + 9,10);
  QFont::QFont(aQStack_60);
  QString::QString((QString *)aQStack_40,"Alibaba PuHuiTi");
  QFont::setFamily((QString *)aQStack_60);
  QString::~QString((QString *)aQStack_40);
  QFont::setPixelSize((int)aQStack_60);
  QFont::setWeight((int)aQStack_60);
  QPainter::setFont((QFont *)aQStack_68);
  local_50 = QString::fromLatin1_helper("#646464",7);
  QColor::setNamedColor((QString *)aQStack_40);
  QString::~QString((QString *)&local_50);
  QPainter::setPen((QColor *)aQStack_68);
  QRectF::QRectF((QRectF *)&local_50,(QRect *)(this + 0x24));
  QString::number((int)aQStack_58,extraout_r1);
  QTextOption::QTextOption((QTextOption *)aQStack_40,0x84);
  QPainter::drawText((QRectF *)aQStack_68,(QString *)&local_50,(QTextOption *)aQStack_58);
  QTextOption::~QTextOption((QTextOption *)aQStack_40);
  QString::~QString(aQStack_58);
  QRectF::QRectF((QRectF *)&local_50,(QRect *)(this + 0x44));
  QString::number((int)aQStack_58,extraout_r1_00);
  QTextOption::QTextOption((QTextOption *)aQStack_40,0x84);
  QPainter::drawText((QRectF *)aQStack_68,(QString *)&local_50,(QTextOption *)aQStack_58);
  QTextOption::~QTextOption((QTextOption *)aQStack_40);
  QString::~QString(aQStack_58);
  QString::QString((QString *)&local_50,"://AE4i/passwordbg.png");
  QPixmap::QPixmap((QPixmap *)aQStack_40,(QRect *)&local_50,0);
  QPainter::drawPixmap(aQStack_68,(QRect *)(this + 0x34),aQStack_40);
  QPixmap::~QPixmap((QPixmap *)aQStack_40);
  QString::~QString((QString *)&local_50);
  QFont::QFont((QFont *)aQStack_58);
  QString::QString((QString *)aQStack_40,"Alibaba PuHuiTi");
  QFont::setFamily(aQStack_58);
  QString::~QString((QString *)aQStack_40);
  QFont::setPixelSize((int)aQStack_58);
  QFont::setWeight((int)aQStack_58);
  QPainter::setFont((QFont *)aQStack_68);
  QColor::QColor((QColor *)aQStack_40,3);
  QPainter::setPen((QColor *)aQStack_68);
  QRectF::QRectF((QRectF *)&local_50,(QRect *)(this + 0x34));
  QString::number((int)aQStack_64,*(int *)(this + 0x54));
  QTextOption::QTextOption((QTextOption *)aQStack_40,0x84);
  QPainter::drawText((QRectF *)aQStack_68,(QString *)&local_50,aQStack_64);
  QTextOption::~QTextOption((QTextOption *)aQStack_40);
  QString::~QString((QString *)aQStack_64);
  QPainter::restore();
  QFont::~QFont((QFont *)aQStack_58);
  QFont::~QFont(aQStack_60);
  QPainter::~QPainter(aQStack_68);
  return;
}
