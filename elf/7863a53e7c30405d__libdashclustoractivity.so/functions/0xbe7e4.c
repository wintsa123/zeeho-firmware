// 功能：DrawSportMode：绘制 InsEleConsumption。
// 名称：drawInsEleConsumption
// 地址：0xbe7e4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DrawSportMode::drawInsEleConsumption(int) */

void __thiscall DrawSportMode::drawInsEleConsumption(DrawSportMode *this,int param_1)

{
  int iVar1;
  undefined4 extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint in_fpscr;
  undefined4 uVar6;
  int local_ac;
  QPen aQStack_94 [4];
  QPainterPath aQStack_90 [4];
  QPainter aQStack_8c [4];
  QRegion aQStack_88 [4];
  QString aQStack_84 [4];
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  QPixmap aQStack_60 [24];
  int local_48;
  int local_44;
  int local_40;
  int local_3c;

  iVar1 = *(int *)(this + 0x100);
  if (param_1 < 0xc351) {
    if (param_1 < -20000) {
      param_1 = -20000;
    }
    else if (0 < param_1) goto LAB_000be806;
    iVar4 = param_1 * 0x89a029a;
    *(int *)(this + (iVar1 + 4) * 4) = (param_1 * 0x42) / 20000;
  }
  else {
    param_1 = 50000;
LAB_000be806:
    uVar2 = (uint)(param_1 * 0x42) >> 4;
    iVar4 = uVar2 * 0xa7c5ac5;
    *(uint *)(this + (iVar1 + 4) * 4) = uVar2 / 0xc35;
  }
  __aeabi_idivmod(iVar1 + 1,0x3c,iVar4);
  *(undefined4 *)(this + 0x100) = extraout_r1;
  QPixmap::QPixmap(aQStack_60,0x106,0x9a);
  QColor::QColor((QColor *)&local_48,0x13);
  QPixmap::fill((QColor *)aQStack_60);
  QColor::setRgb((int)&local_48,0,0xff,0xb1);
  QPen::QPen(aQStack_94,(QColor *)&local_48);
  QPen::setWidth((int)aQStack_94);
  QPainterPath::QPainterPath(aQStack_90);
  QPainter::QPainter(aQStack_8c,(QPaintDevice *)aQStack_60);
  QString::QString((QString *)&local_80,&DAT_00188aab);
  QPixmap::QPixmap((QPixmap *)&local_48,(QString *)&local_80,0);
  local_70 = 0;
  local_6c = 0x42980000;
  QPainter::drawPixmap((QPointF *)aQStack_8c,(QPixmap *)&local_70);
  QPixmap::~QPixmap((QPixmap *)&local_48);
  QString::~QString((QString *)&local_80);
  QPainter::setRenderHint(aQStack_8c,1);
  QPainter::setPen((QPen *)aQStack_8c);
  iVar1 = *(int *)(this + 0x100);
  __aeabi_idivmod(iVar1 + 1,0x3c);
  local_48 = 0x41400000;
  local_44 = 0x429a0000;
  QPainter::translate((QPointF *)aQStack_8c);
  iVar5 = 0;
  local_ac = 0;
  iVar4 = extraout_r1_00;
  do {
    iVar3 = iVar5 * 4;
    local_44 = -*(int *)(this + iVar1 * 4 + 0x10);
    local_3c = -*(int *)(this + iVar4 * 4 + 0x10);
    local_48 = iVar3;
    local_40 = iVar3 + 4;
    QPainter::drawLines((QLine *)aQStack_8c,(int)&local_48);
    local_44 = VectorSignedToFloat(-*(int *)(this + iVar1 * 4 + 0x10),(byte)(in_fpscr >> 0x16) & 3);
    if (iVar5 == 0) {
      local_48 = VectorSignedToFloat(0xfffffffe,(byte)(in_fpscr >> 0x16) & 3);
      QPainterPath::moveTo((QPointF *)aQStack_90);
    }
    else {
      local_48 = VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
      QPainterPath::lineTo((QPointF *)aQStack_90);
    }
    iVar5 = iVar5 + 1;
    if (local_ac < *(int *)(this + iVar4 * 4 + 0x10)) {
      local_ac = *(int *)(this + iVar4 * 4 + 0x10);
    }
    __aeabi_idivmod(iVar1 + 1,0x3c);
    __aeabi_idivmod(extraout_r1_01 + 1,0x3c);
    iVar1 = extraout_r1_01;
    iVar4 = extraout_r1_02;
  } while (iVar5 != 0x3b);
  QPainter::save();
  uVar6 = VectorSignedToFloat(iVar3 + 4,(byte)(in_fpscr >> 0x16) & 3);
  local_44 = VectorSignedToFloat(-*(int *)(this + extraout_r1_01 * 4 + 0x10),
                                 (byte)(in_fpscr >> 0x16) & 3);
  local_48 = uVar6;
  QPainterPath::lineTo((QPointF *)aQStack_90);
  local_44 = 0x429a0000;
  local_48 = uVar6;
  QPainterPath::lineTo((QPointF *)aQStack_90);
  local_48 = 0xc0000000;
  local_44 = 0x429a0000;
  QPainterPath::lineTo((QPointF *)aQStack_90);
  QPainterPath::closeSubpath();
  QMatrix::QMatrix((QMatrix *)&local_48);
  QPainterPath::toFillPolygon((QMatrix *)&local_80);
  QPolygonF::toPolygon();
  QRegion::QRegion(aQStack_88,&local_70,0);
  QVector<QPoint>::~QVector((QVector<QPoint> *)&local_70);
  QVector<QPointF>::~QVector((QVector<QPointF> *)&local_80);
  QPainter::setClipRegion((QRectF *)aQStack_8c,aQStack_88,1);
  QString::QString(aQStack_84,&DAT_00188ac2);
  QPixmap::QPixmap((QPixmap *)&local_48,aQStack_84,0);
  local_6c = VectorSignedToFloat(-local_ac,(byte)(in_fpscr >> 0x16) & 3);
  local_70 = 0xc0000000;
  local_68 = 0x43700000;
  local_64 = VectorSignedToFloat(local_ac + 0x4d,(byte)(in_fpscr >> 0x16) & 3);
  local_80 = 0;
  local_7c = 0;
  local_78 = 0;
  local_74 = 0;
  QPainter::drawPixmap((QRectF *)aQStack_8c,(QPixmap *)&local_70,(QRectF *)&local_48);
  QPixmap::~QPixmap((QPixmap *)&local_48);
  QString::~QString(aQStack_84);
  QPainter::restore();
  iVar1 = *(int *)(this + extraout_r1_01 * 4 + 0x10);
  QString::QString((QString *)&local_80,&DAT_00188ad8);
  QPixmap::QPixmap((QPixmap *)&local_48,(QString *)&local_80,0);
  local_70 = VectorSignedToFloat(iVar3 + -7,(byte)(in_fpscr >> 0x16) & 3);
  local_6c = VectorSignedToFloat(-0xb - iVar1,(byte)(in_fpscr >> 0x16) & 3);
  QPainter::drawPixmap((QPointF *)aQStack_8c,(QPixmap *)&local_70);
  QPixmap::~QPixmap((QPixmap *)&local_48);
  QString::~QString((QString *)&local_80);
  QPixmap::operator=((QPixmap *)(this + 0x108),aQStack_60);
  QRegion::~QRegion(aQStack_88);
  QPainter::~QPainter(aQStack_8c);
  QPainterPath::~QPainterPath(aQStack_90);
  QPen::~QPen(aQStack_94);
  QPixmap::~QPixmap(aQStack_60);
  return;
}
