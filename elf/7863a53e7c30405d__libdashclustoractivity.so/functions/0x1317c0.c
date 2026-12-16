// 功能：PkwhDataInfo：绘制 GraphTitle。
// 名称：drawGraphTitle
// 地址：0x1317c0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PkwhDataInfo::drawGraphTitle(QPainter&) */

void __thiscall PkwhDataInfo::drawGraphTitle(PkwhDataInfo *this,QPainter *param_1)

{
  QString *pQVar1;
  QTextOption *pQVar2;
  QString aQStack_84 [4];
  QString aQStack_80 [4];
  QFont aQStack_7c [8];
  undefined4 local_74;
  undefined4 uStack_70;
  undefined4 local_6c;
  undefined4 uStack_68;
  QPen aQStack_64 [16];
  QString aQStack_54 [20];
  char *local_40;
  int iStack_3c;

  QPainter::save();
  QPainter::translate(0.0,-120.0);
  FUN_00131298((string *)&local_40);
  if (this[0x1b0] != (PkwhDataInfo)0x0) {
    std::__cxx11::string::operator=((string *)&local_40,"mi");
  }
  QFont::QFont(aQStack_7c);
  QString::QString(aQStack_54,"Alibaba PuHuiTi");
  QFont::setFamily((QString *)aQStack_7c);
  QString::~QString(aQStack_54);
  QFont::setPixelSize((int)aQStack_7c);
  QPainter::setFont((QFont *)param_1);
  QColor::QColor((QColor *)aQStack_54,3);
  QPen::QPen(aQStack_64,(QColor *)aQStack_54);
  QPainter::setPen((QPen *)param_1);
  QPen::~QPen(aQStack_64);
  local_74 = 0x2e3;
  uStack_70 = 0xa4;
  local_6c = 0x3f7;
  uStack_68 = 0xb5;
  QRectF::QRectF((QRectF *)aQStack_64,(QRect *)&local_74);
  QCoreApplication::translate((char *)aQStack_84,"TrMenu",&DAT_0018917c,0);
  pQVar1 = (QString *)QString::append(aQStack_84,&DAT_0019e0ab);
  QString::fromUtf8(aQStack_80,local_40,iStack_3c);
  pQVar1 = (QString *)QString::append(pQVar1);
  pQVar2 = (QTextOption *)QString::append(pQVar1,&DAT_0019e0b2);
  QTextOption::QTextOption((QTextOption *)aQStack_54,0x82);
  QPainter::drawText((QRectF *)param_1,(QString *)aQStack_64,pQVar2);
  QTextOption::~QTextOption((QTextOption *)aQStack_54);
  QString::~QString(aQStack_80);
  QString::~QString(aQStack_84);
  QPainter::restore();
  QFont::~QFont(aQStack_7c);
  std::__cxx11::string::_M_dispose();
  return;
}
