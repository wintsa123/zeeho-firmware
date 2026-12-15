// 功能：CurrentDataInfo：绘制 数据。
// 名称：drawData
// 地址：0x129ab0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CurrentDataInfo::drawData(QPainter*) */

void __thiscall CurrentDataInfo::drawData(CurrentDataInfo *this,QPainter *param_1)

{
  int iVar1;
  QString *pQVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int extraout_r1;
  undefined4 extraout_r1_00;
  int iVar7;
  uint in_fpscr;
  double dVar8;
  int local_bc;
  QFontMetrics aQStack_a4 [4];
  QTextOption aQStack_a0 [4];
  QTextOption aQStack_9c [4];
  QString aQStack_98 [4];
  QString aQStack_94 [4];
  RefCount *local_90;
  RefCount *local_8c;
  RefCount *local_88;
  RefCount *local_84;
  QFontMetrics aQStack_80 [4];
  QFontMetrics aQStack_7c [4];
  QFont aQStack_78 [8];
  int local_70 [2];
  int local_68;
  int local_60 [4];
  int local_50 [4];
  undefined4 *local_40 [2];
  int local_38;

  QString::QString((QString *)local_60,":/res/");
  pQVar2 = (QString *)QString::append((QString *)local_60);
  pQVar2 = (QString *)QString::append(pQVar2);
  uVar3 = QString::append(pQVar2,&DAT_0019d7d7);
  QPixmap::QPixmap((QPixmap *)local_40,uVar3,0);
  local_50[0] = 0x43c50000;
  local_50[1] = 0x43100000;
  QPainter::drawPixmap((QPointF *)param_1,(QPen *)local_50);
  QPixmap::~QPixmap((QPixmap *)local_40);
  QString::~QString((QString *)local_60);
  QString::QString((QString *)local_60,":/res/AE4iMenu/");
  uVar3 = QString::append((QString *)local_60,&DAT_0019d7fe);
  QPixmap::QPixmap((QPixmap *)local_40,uVar3,0);
  local_50[0] = 0x44350000;
  local_50[1] = 0x42f80000;
  QPainter::drawPixmap((QPointF *)param_1,(QPen *)local_50);
  QPixmap::~QPixmap((QPixmap *)local_40);
  QString::~QString((QString *)local_60);
  QColor::setRgb((int)local_40,0xff,0xff,0xff);
  QPen::QPen((QPen *)local_50,(QColor *)local_40);
  QPainter::setPen((QPen *)param_1);
  QPen::~QPen((QPen *)local_50);
  QFont::QFont(aQStack_78);
  QString::QString((QString *)local_40,"Alibaba PuHuiTi");
  QFont::setFamily((QString *)aQStack_78);
  QString::~QString((QString *)local_40);
  QFont::setPixelSize((int)aQStack_78);
  QPainter::setFont((QFont *)param_1);
  QFontMetrics::QFontMetrics(aQStack_a4,aQStack_78);
  QFontMetrics::elidedText(aQStack_a0,aQStack_a4,this + 0x88,1,0x100,0);
  QFontMetrics::elidedText(aQStack_9c,aQStack_a4,this + 0x8c,1,0x100,0);
  local_60[0] = 0x2e9;
  local_60[1] = 0x78;
  local_60[2] = 1000;
  local_60[3] = 0x9b;
  QRectF::QRectF((QRectF *)local_50,(QRect *)local_60);
  QTextOption::QTextOption((QTextOption *)local_40,0x81);
  QPainter::drawText((QRectF *)param_1,(QString *)local_50,aQStack_a0);
  QTextOption::~QTextOption((QTextOption *)local_40);
  local_60[0] = 0x2e9;
  local_60[1] = 0xac;
  local_60[2] = 1000;
  local_60[3] = 0xcf;
  QRectF::QRectF((QRectF *)local_50,(QRect *)local_60);
  QTextOption::QTextOption((QTextOption *)local_40,0x81);
  QPainter::drawText((QRectF *)param_1,(QString *)local_50,aQStack_9c);
  QTextOption::~QTextOption((QTextOption *)local_40);
  QFont::setPixelSize((int)aQStack_78);
  QPainter::setFont((QFont *)param_1);
  local_60[0] = 0x2dd;
  local_60[1] = 0xe0;
  local_60[2] = 0x3dc;
  local_60[3] = 0xf7;
  QRectF::QRectF((QRectF *)local_50,(QRect *)local_60);
  QTextOption::QTextOption((QTextOption *)local_40,0x81);
  QPainter::drawText((QRectF *)param_1,(QString *)local_50,(QTextOption *)(this + 0x90));
  QTextOption::~QTextOption((QTextOption *)local_40);
  QFont::setPixelSize((int)aQStack_78);
  QPainter::setFont((QFont *)param_1);
  iVar4 = ConfigWord::GetInstance();
  if ((*(byte *)(iVar4 + 0xb) & 0x1f) >> 3 != 2) {
    local_60[0] = 0x2dc;
    local_60[1] = 0x14b;
    local_60[2] = 0x371;
    local_60[3] = 0x162;
    QRectF::QRectF((QRectF *)local_50,(QRect *)local_60);
    QCoreApplication::translate((char *)local_70,"TrMenu",&DAT_0019d809,0);
    QTextOption::QTextOption((QTextOption *)local_40,0x81);
    QPainter::drawText((QRectF *)param_1,(QString *)local_50,(QTextOption *)local_70);
    QTextOption::~QTextOption((QTextOption *)local_40);
    QString::~QString((QString *)local_70);
  }
  local_60[0] = 0x377;
  local_60[1] = 0x14b;
  local_60[2] = 0x40c;
  local_60[3] = 0x162;
  QRectF::QRectF((QRectF *)local_50,(QRect *)local_60);
  QCoreApplication::translate((char *)local_70,"TrMenu",&DAT_0018e703,0);
  QTextOption::QTextOption((QTextOption *)local_40,0x81);
  QPainter::drawText((QRectF *)param_1,(QString *)local_50,(QTextOption *)local_70);
  QTextOption::~QTextOption((QTextOption *)local_40);
  QString::~QString((QString *)local_70);
  iVar4 = ConfigWord::GetInstance();
  local_60[0] = 0x2dc;
  if ((*(byte *)(iVar4 + 0xb) & 0x1f) >> 3 == 2) {
    local_60[1] = 0x14b;
    local_60[2] = 0x371;
    local_60[3] = 0x162;
    QRectF::QRectF((QRectF *)local_50,(QRect *)local_60);
    QCoreApplication::translate((char *)local_70,"TrMenu",&DAT_0019e7a1,0);
    QTextOption::QTextOption((QTextOption *)local_40,0x81);
    QPainter::drawText((QRectF *)param_1,(QString *)local_50,(QTextOption *)local_70);
  }
  else {
    local_60[1] = 0x1a1;
    local_60[2] = 0x371;
    local_60[3] = 0x1b8;
    QRectF::QRectF((QRectF *)local_50,(QRect *)local_60);
    QCoreApplication::translate((char *)local_70,"TrMenu",&DAT_0019e7a1,0);
    QTextOption::QTextOption((QTextOption *)local_40,0x81);
    QPainter::drawText((QRectF *)param_1,(QString *)local_50,(QTextOption *)local_70);
  }
  QTextOption::~QTextOption((QTextOption *)local_40);
  QString::~QString((QString *)local_70);
  QString::QString(aQStack_98,"km/h");
  QString::QString(aQStack_94,"km");
  local_bc = *(int *)(this + 0x6c);
  iVar7 = *(int *)(this + 0x70);
  iVar4 = *(int *)(this + 0x74);
  iVar5 = ConfigWord::GetInstance();
  if ((*(byte *)(iVar5 + 0xb) & 0x1f) >> 3 == 3) {
    if (0x31 < iVar4) {
      iVar4 = 0x32;
    }
  }
  else {
    iVar5 = ConfigWord::GetInstance();
    if ((*(byte *)(iVar5 + 0xb) & 0x1f) >> 3 == 1) {
      if (0xc6 < iVar4) {
        iVar4 = 199;
      }
    }
    else if (0x18 < iVar4) {
      iVar4 = 0x19;
    }
  }
  if (0xf423e < local_bc) {
    local_bc = 999999;
  }
  iVar5 = 59999;
  if (iVar7 < 60000) {
    iVar5 = iVar7;
  }
  if (this[0xac] != (CurrentDataInfo)0x0) {
    QString::operator=(aQStack_98,"mph");
    QString::operator=(aQStack_94,"mi");
    dVar8 = (double)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
    iVar4 = (int)(longlong)(dVar8 * 0.621);
    dVar8 = (double)VectorSignedToFloat(local_bc,(byte)(in_fpscr >> 0x16) & 3);
    local_bc = (int)(longlong)(dVar8 * 0.621);
  }
  local_40[0] = &QArrayData::shared_null;
  puVar6 = (undefined4 *)QString::sprintf((char *)local_40,&DAT_0019e7ab,iVar4);
  local_90 = (RefCount *)*puVar6;
  QtPrivate::RefCount::ref(local_90);
  QString::~QString((QString *)local_40);
  local_40[0] = &QArrayData::shared_null;
  uVar3 = __aeabi_idiv(iVar5,0x3c);
  puVar6 = (undefined4 *)QString::sprintf((char *)local_40,&DAT_0019e7ab,uVar3);
  local_8c = (RefCount *)*puVar6;
  QtPrivate::RefCount::ref(local_8c);
  QString::~QString((QString *)local_40);
  local_40[0] = &QArrayData::shared_null;
  __aeabi_idivmod(iVar5,0x3c);
  puVar6 = (undefined4 *)QString::sprintf((char *)local_40,&DAT_0019e7ab,extraout_r1);
  local_88 = (RefCount *)*puVar6;
  QtPrivate::RefCount::ref(local_88);
  QString::~QString((QString *)local_40);
  local_40[0] = &QArrayData::shared_null;
  __aeabi_idivmod(local_bc,10);
  puVar6 = (undefined4 *)QString::sprintf((char *)local_40,"%d.%d",local_bc / 10,extraout_r1_00);
  local_84 = (RefCount *)*puVar6;
  QtPrivate::RefCount::ref(local_84);
  QString::~QString((QString *)local_40);
  QFont::setPixelSize((int)aQStack_78);
  QPainter::setFont((QFont *)param_1);
  QFontMetrics::QFontMetrics(aQStack_80,aQStack_78);
  iVar4 = ConfigWord::GetInstance();
  if ((*(byte *)(iVar4 + 0xb) & 0x1f) >> 3 != 2) {
    QFontMetrics::boundingRect((QString *)local_70);
    local_60[2] = (local_68 - local_70[0]) + 0x2e1;
    local_60[0] = 0x2dc;
    local_60[1] = 0x119;
    local_60[3] = 0x144;
    QRectF::QRectF((QRectF *)local_50,(QRect *)local_60);
    QTextOption::QTextOption((QTextOption *)local_40,0x81);
    QPainter::drawText((QRectF *)param_1,(QString *)local_50,(QTextOption *)&local_90);
    QTextOption::~QTextOption((QTextOption *)local_40);
  }
  iVar4 = ConfigWord::GetInstance();
  if ((*(byte *)(iVar4 + 0xb) & 0x1f) >> 3 == 2) {
    QFontMetrics::boundingRect((QString *)local_70);
    local_60[0] = 0x2dc;
    local_60[1] = 0x119;
    local_60[2] = (local_68 - local_70[0]) + 0x2e1;
    local_60[3] = 0x144;
    QRectF::QRectF((QRectF *)local_50,(QRect *)local_60);
    QTextOption::QTextOption((QTextOption *)local_40,0x81);
    QPainter::drawText((QRectF *)param_1,(QString *)local_50,(QTextOption *)&local_84);
  }
  else {
    QFontMetrics::boundingRect((QString *)local_70);
    local_60[2] = (local_68 - local_70[0]) + 0x2e1;
    local_60[0] = 0x2dc;
    local_60[1] = 0x16f;
    local_60[3] = 0x19a;
    QRectF::QRectF((QRectF *)local_50,(QRect *)local_60);
    QTextOption::QTextOption((QTextOption *)local_40,0x81);
    QPainter::drawText((QRectF *)param_1,(QString *)local_50,(QTextOption *)&local_84);
  }
  QTextOption::~QTextOption((QTextOption *)local_40);
  QFont::setPixelSize((int)aQStack_78);
  QPainter::setFont((QFont *)param_1);
  iVar4 = ConfigWord::GetInstance();
  if ((*(byte *)(iVar4 + 0xb) & 0x1f) >> 3 != 2) {
    QFontMetrics::boundingRect((QString *)local_70);
    local_60[0] = (local_68 - local_70[0]) + 0x2e3;
    local_60[2] = (local_68 - local_70[0]) + 0x346;
    local_60[1] = 0x12a;
    local_60[3] = 0x141;
    QRectF::QRectF((QRectF *)local_50,(QRect *)local_60);
    QTextOption::QTextOption((QTextOption *)local_40,0x81);
    QPainter::drawText((QRectF *)param_1,(QString *)local_50,(QTextOption *)aQStack_98);
    QTextOption::~QTextOption((QTextOption *)local_40);
  }
  iVar4 = ConfigWord::GetInstance();
  if ((*(byte *)(iVar4 + 0xb) & 0x1f) >> 3 == 2) {
    QFontMetrics::boundingRect((QString *)local_70);
    local_60[0] = (local_68 - local_70[0]) + 0x2e2;
    local_60[2] = (local_68 - local_70[0]) + 0x313;
    local_60[1] = 0x12a;
    local_60[3] = 0x13d;
    QRectF::QRectF((QRectF *)local_50,(QRect *)local_60);
    QTextOption::QTextOption((QTextOption *)local_40,0x81);
    QPainter::drawText((QRectF *)param_1,(QString *)local_50,(QTextOption *)aQStack_94);
  }
  else {
    QFontMetrics::boundingRect((QString *)local_70);
    local_60[0] = (local_68 - local_70[0]) + 0x2e2;
    local_60[2] = (local_68 - local_70[0]) + 0x313;
    local_60[1] = 0x180;
    local_60[3] = 0x193;
    QRectF::QRectF((QRectF *)local_50,(QRect *)local_60);
    QTextOption::QTextOption((QTextOption *)local_40,0x81);
    QPainter::drawText((QRectF *)param_1,(QString *)local_50,(QTextOption *)aQStack_94);
  }
  QTextOption::~QTextOption((QTextOption *)local_40);
  if (iVar7 < 0x3c) {
    iVar4 = 0x377;
    if (extraout_r1 != 0) goto LAB_0012a37a;
  }
  else {
    QFont::setPixelSize((int)aQStack_78);
    QPainter::setFont((QFont *)param_1);
    QFontMetrics::QFontMetrics(aQStack_7c,aQStack_78);
    QFontMetrics::boundingRect((QString *)local_70);
    local_60[0] = 0x377;
    local_60[1] = 0x119;
    local_60[2] = (local_68 - local_70[0]) + 0x37c;
    local_60[3] = 0x144;
    QRectF::QRectF((QRectF *)local_50,(QRect *)local_60);
    QTextOption::QTextOption((QTextOption *)local_40,0x81);
    QPainter::drawText((QRectF *)param_1,(QString *)local_50,(QTextOption *)&local_8c);
    QTextOption::~QTextOption((QTextOption *)local_40);
    QFontMetrics::~QFontMetrics(aQStack_7c);
    QFontMetrics::QFontMetrics((QFontMetrics *)local_40,aQStack_78);
    QFontMetrics::boundingRect((QString *)local_70);
    iVar5 = local_68 - local_70[0];
    QFontMetrics::~QFontMetrics((QFontMetrics *)local_40);
    iVar4 = iVar5 + 0x37d;
    QFont::setPixelSize((int)aQStack_78);
    QPainter::setFont((QFont *)param_1);
    QString::QString((QString *)local_70,"h");
    local_60[1] = 0x12a;
    local_60[2] = iVar5 + 0x390;
    local_60[3] = 0x141;
    local_60[0] = iVar4;
    QRectF::QRectF((QRectF *)local_50,(QRect *)local_60);
    QTextOption::QTextOption((QTextOption *)local_40,0x81);
    QPainter::drawText((QRectF *)param_1,(QString *)local_50,(QTextOption *)local_70);
    QTextOption::~QTextOption((QTextOption *)local_40);
    QFontMetrics::QFontMetrics((QFontMetrics *)local_40,aQStack_78);
    QFontMetrics::boundingRect((QString *)local_60);
    iVar1 = local_60[2];
    iVar5 = local_60[0];
    QFontMetrics::~QFontMetrics((QFontMetrics *)local_40);
    QString::~QString((QString *)local_70);
    if (extraout_r1 == 0) goto LAB_0012a508;
    iVar4 = (iVar1 - iVar5) + 6 + iVar4;
LAB_0012a37a:
    QFont::setPixelSize((int)aQStack_78);
    QPainter::setFont((QFont *)param_1);
    QFontMetrics::QFontMetrics(aQStack_7c,aQStack_78);
    QFontMetrics::boundingRect((QString *)local_70);
    local_60[1] = 0x119;
    local_60[2] = (local_68 - local_70[0]) + iVar4 + 5;
    local_60[3] = 0x144;
    local_60[0] = iVar4;
    QRectF::QRectF((QRectF *)local_50,(QRect *)local_60);
    QTextOption::QTextOption((QTextOption *)local_40,0x81);
    QPainter::drawText((QRectF *)param_1,(QString *)local_50,(QTextOption *)&local_88);
    QTextOption::~QTextOption((QTextOption *)local_40);
    QFontMetrics::~QFontMetrics(aQStack_7c);
    QFontMetrics::QFontMetrics((QFontMetrics *)local_40,aQStack_78);
    QFontMetrics::boundingRect((QString *)local_50);
    iVar4 = iVar4 + (local_50[2] - local_50[0]) + 6;
    QFontMetrics::~QFontMetrics((QFontMetrics *)local_40);
    QFont::setPixelSize((int)aQStack_78);
    QPainter::setFont((QFont *)param_1);
    QString::QString((QString *)local_70,"min");
    local_60[1] = 0x12a;
    local_60[2] = iVar4 + 0x31;
    local_60[3] = 0x141;
    local_60[0] = iVar4;
    QRectF::QRectF((QRectF *)local_50,(QRect *)local_60);
    QTextOption::QTextOption((QTextOption *)local_40,0x81);
    QPainter::drawText((QRectF *)param_1,(QString *)local_50,(QTextOption *)local_70);
    QTextOption::~QTextOption((QTextOption *)local_40);
    QFontMetrics::QFontMetrics((QFontMetrics *)local_50,aQStack_78);
    QFontMetrics::boundingRect((QString *)local_40);
    iVar4 = iVar4 + (local_38 - (int)local_40[0]) + 6;
    QFontMetrics::~QFontMetrics((QFontMetrics *)local_50);
    QString::~QString((QString *)local_70);
  }
  if (iVar7 == 0) {
    local_60[1] = 0x119;
    local_60[2] = iVar4 + 99;
    local_60[3] = 0x140;
    local_60[0] = iVar4;
    QRectF::QRectF((QRectF *)local_50,(QRect *)local_60);
    QString::QString((QString *)local_70,"--");
    QTextOption::QTextOption((QTextOption *)local_40,0x81);
    QPainter::drawText((QRectF *)param_1,(QString *)local_50,(QTextOption *)local_70);
    QTextOption::~QTextOption((QTextOption *)local_40);
    QString::~QString((QString *)local_70);
  }
LAB_0012a508:
  QFontMetrics::~QFontMetrics(aQStack_80);
  QString::~QString((QString *)&local_84);
  QString::~QString((QString *)&local_88);
  QString::~QString((QString *)&local_8c);
  QString::~QString((QString *)&local_90);
  QString::~QString(aQStack_94);
  QString::~QString(aQStack_98);
  QString::~QString((QString *)aQStack_9c);
  QString::~QString((QString *)aQStack_a0);
  QFontMetrics::~QFontMetrics(aQStack_a4);
  QFont::~QFont(aQStack_78);
  return;
}
