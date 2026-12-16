// 功能：CurrentDataInfo：绘制 MakeDate。
// 名称：drawMakeDate
// 地址：0x1296ec
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CurrentDataInfo::drawMakeDate(QPainter*) */

void __thiscall CurrentDataInfo::drawMakeDate(CurrentDataInfo *this,QPainter *param_1)

{
  char *pcVar1;
  int iVar2;
  QTextOption aQStack_64 [4];
  QFont aQStack_60 [8];
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 local_44;
  QPixmap aQStack_38 [24];

  QString::QString((QString *)&local_58,&DAT_0019d723);
  QPixmap::QPixmap(aQStack_38,(QString *)&local_58,0);
  local_48 = 0x440dc000;
  local_44 = 0x43560000;
  QPainter::drawPixmap((QPointF *)param_1,(QPen *)&local_48);
  QPixmap::~QPixmap(aQStack_38);
  QString::~QString((QString *)&local_58);
  QColor::QColor((QColor *)aQStack_38,3);
  QPen::QPen((QPen *)&local_48,(QColor *)aQStack_38);
  QPainter::setPen((QPen *)param_1);
  QPen::~QPen((QPen *)&local_48);
  QFont::QFont(aQStack_60);
  QString::QString((QString *)aQStack_38,"Alibaba PuHuiTi");
  QFont::setFamily((QString *)aQStack_60);
  QString::~QString((QString *)aQStack_38);
  QFont::setPixelSize((int)aQStack_60);
  QPainter::setFont((QFont *)param_1);
  (*(code *)**(undefined4 **)this)(this);
  pcVar1 = (char *)QMetaObject::className();
  QString::QString((QString *)aQStack_38,pcVar1);
  iVar2 = QString::operator==((QString *)aQStack_38,"CurrentDataInfo");
  QString::~QString((QString *)aQStack_38);
  local_58 = 0x236;
  uStack_54 = 0x196;
  local_50 = 0x32f;
  uStack_4c = 0x1af;
  if (iVar2 == 0) {
    QRectF::QRectF((QRectF *)&local_48,(QRect *)&local_58);
    QCoreApplication::translate((char *)aQStack_64,"TrMenu",&DAT_0019d780,0);
    QTextOption::QTextOption((QTextOption *)aQStack_38,0x81);
    QPainter::drawText((QRectF *)param_1,(QString *)&local_48,aQStack_64);
  }
  else {
    QRectF::QRectF((QRectF *)&local_48,(QRect *)&local_58);
    QCoreApplication::translate((char *)aQStack_64,"TrMenu",&DAT_0019d75b,0);
    QTextOption::QTextOption((QTextOption *)aQStack_38,0x81);
    QPainter::drawText((QRectF *)param_1,(QString *)&local_48,aQStack_64);
  }
  QTextOption::~QTextOption((QTextOption *)aQStack_38);
  QString::~QString((QString *)aQStack_64);
  QFont::~QFont(aQStack_60);
  return;
}
