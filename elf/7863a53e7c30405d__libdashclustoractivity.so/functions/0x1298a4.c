// 功能：CurrentDataInfo：绘制 Loading。
// 名称：drawLoading
// 地址：0x1298a4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CurrentDataInfo::drawLoading(QPainter*) */

void __thiscall CurrentDataInfo::drawLoading(CurrentDataInfo *this,QPainter *param_1)

{
  int iVar1;
  uint in_fpscr;
  undefined4 uVar2;
  float fVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  QString aQStack_84 [4];
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined8 local_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined8 local_50 [2];
  float local_40;
  float local_3c;

  local_80 = 0x44180000;
  uStack_7c = 0x43560000;
  uStack_78 = 0x43280000;
  uStack_74 = 0x43280000;
  iVar1 = *(int *)(this + 0x98) + 0xc;
  if (0x167 < iVar1) {
    iVar1 = 0;
  }
  *(int *)(this + 0x98) = iVar1;
  QPainter::save();
  local_60 = QRectF::center((QRectF *)&local_80);
  uVar2 = (undefined4)local_60;
  local_50[0] = QRectF::center((QRectF *)&local_80);
  local_3c = (float)((ulonglong)local_50[0] >> 0x20);
  local_40 = (float)uVar2;
  QPainter::translate((QPointF *)param_1);
  fVar3 = (float)VectorSignedToFloat(*(undefined4 *)(this + 0x98),(byte)(in_fpscr >> 0x16) & 3);
  QPainter::rotate(fVar3);
  uVar4 = QRectF::center((QRectF *)&local_80);
  local_60 = uVar4;
  uVar5 = QRectF::center((QRectF *)&local_80);
  local_3c = -(float)((ulonglong)uVar5 >> 0x20);
  local_40 = -(float)uVar4;
  local_50[0] = uVar5;
  QPainter::translate((QPointF *)param_1);
  local_70 = 0x260;
  uStack_6c = 0xd6;
  local_68 = 0x307;
  uStack_64 = 0x17d;
  QString::QString(aQStack_84,":/res/AE4iMenu/loading.png");
  QPixmap::QPixmap((QPixmap *)&local_40,aQStack_84,0);
  QRectF::QRectF((QRectF *)local_50,(QRect *)&local_70);
  local_60._0_4_ = 0;
  local_60._4_4_ = 0;
  local_58 = 0;
  local_54 = 0;
  QPainter::drawPixmap((QRectF *)param_1,(QPixmap *)local_50,(QRectF *)&local_40);
  QPixmap::~QPixmap((QPixmap *)&local_40);
  QString::~QString(aQStack_84);
  QPainter::restore();
  QColor::QColor((QColor *)&local_40,3);
  QPen::QPen((QPen *)local_50,(QColor *)&local_40);
  QPainter::setPen((QPen *)param_1);
  QPen::~QPen((QPen *)local_50);
  QFont::QFont((QFont *)&local_70);
  QString::QString((QString *)&local_40,"Alibaba PuHuiTi");
  QFont::setFamily((QString *)&local_70);
  QString::~QString((QString *)&local_40);
  QFont::setPixelSize((int)&local_70);
  QPainter::setFont((QFont *)param_1);
  local_60._0_4_ = 0x260;
  local_60._4_4_ = 0x196;
  local_58 = 0x307;
  local_54 = 0x1af;
  QRectF::QRectF((QRectF *)local_50,(QRect *)&local_60);
  QCoreApplication::translate((char *)aQStack_84,"TrMenu",&DAT_0019d7c0,0);
  QTextOption::QTextOption((QTextOption *)&local_40,0x84);
  QPainter::drawText((QRectF *)param_1,(QString *)local_50,(QTextOption *)aQStack_84);
  QTextOption::~QTextOption((QTextOption *)&local_40);
  QString::~QString(aQStack_84);
  QFont::~QFont((QFont *)&local_70);
  return;
}
