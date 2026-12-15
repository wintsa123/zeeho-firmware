// 功能：InstanceElecConsume：绘制 LastPix。
// 名称：drawLastPix
// 地址：0xbb648
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* InstanceElecConsume::drawLastPix() */

void __thiscall InstanceElecConsume::drawLastPix(InstanceElecConsume *this)

{
  InstanceElecConsume *pIVar1;
  QPixmap *pQVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  QList<QPoint> *this_00;
  QPaintDevice *pQVar7;
  uint in_fpscr;
  float fVar8;
  int iVar9;
  int iVar10;
  int local_94;
  int local_90;
  QPainterPath aQStack_78 [4];
  QPainter aQStack_74 [4];
  QPen aQStack_70 [4];
  QRegion aQStack_6c [4];
  QList<QPoint> aQStack_68 [4];
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  int local_54;
  undefined4 local_50;
  int local_4c;
  undefined4 uStack_48;

  pQVar2 = operator_new(0x18);
  QPixmap::QPixmap(pQVar2,500,200);
  *(QPixmap **)(this + 0x1c) = pQVar2;
  pQVar2 = operator_new(0x18);
  QPixmap::QPixmap(pQVar2,500,200);
  this_00 = (QList<QPoint> *)(this + 0xc);
  *(QPixmap **)(this + 0x20) = pQVar2;
  iVar3 = QList<QPoint>::size(this_00);
  if (iVar3 < 0x1f5) {
    if (iVar3 < 4) {
      return;
    }
    iVar5 = 3;
  }
  else {
    iVar5 = 6;
  }
  iVar6 = 0;
  while( true ) {
    QPainterPath::QPainterPath(aQStack_78);
    pIVar1 = this + 0x20;
    if (iVar6 == 0) {
      pIVar1 = this + 0x1c;
    }
    pQVar7 = *(QPaintDevice **)pIVar1;
    QPainter::QPainter(aQStack_74,pQVar7);
    QPainter::setRenderHint(aQStack_74,1);
    QColor::QColor((QColor *)&local_54,0x13);
    QPixmap::fill((QColor *)pQVar7);
    QColor::setRgb((int)&local_54,4,0xfb,0xb0);
    QPen::QPen(aQStack_70,(QColor *)&local_54);
    QPen::setWidth((int)aQStack_70);
    QPainter::setPen((QPen *)aQStack_74);
    local_54 = 0;
    local_50 = 0x43160000;
    QPainter::translate((QPointF *)aQStack_74);
    local_94 = 0;
    local_90 = 0;
    iVar10 = 0;
    while (local_94 < iVar3 - iVar5) {
      QList<QPoint>::QList(aQStack_68,(QList *)this_00);
      uVar4 = GetYValue(this,aQStack_68,local_94,iVar6);
      QList<QPoint>::QList((QList<QPoint> *)&local_64,(QList *)this_00);
      uStack_48 = GetYValue(this,(QList<QPoint> *)&local_64,local_94 + iVar5,iVar6);
      local_4c = iVar10 + 3;
      local_54 = iVar10;
      local_50 = uVar4;
      QPainter::drawLines((QLine *)aQStack_74,(int)&local_54);
      QList<QPoint>::~QList((QList<QPoint> *)&local_64);
      QList<QPoint>::~QList(aQStack_68);
      if (local_94 == 0) {
        iVar9 = VectorSignedToFloat(iVar10 + -2,(byte)(in_fpscr >> 0x16) & 3);
        QList<QPoint>::QList((QList<QPoint> *)&local_64,(QList *)this_00);
        uVar4 = GetYValue(this,(QList<QPoint> *)&local_64,0,iVar6);
        local_50 = VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
        local_54 = iVar9;
        QPainterPath::moveTo((QPointF *)aQStack_78);
      }
      else {
        iVar9 = VectorSignedToFloat(iVar10,(byte)(in_fpscr >> 0x16) & 3);
        QList<QPoint>::QList((QList<QPoint> *)&local_64,(QList *)this_00);
        uVar4 = GetYValue(this,(QList<QPoint> *)&local_64,local_94,iVar6);
        local_50 = VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
        local_54 = iVar9;
        QPainterPath::lineTo((QPointF *)aQStack_78);
      }
      QList<QPoint>::~QList((QList<QPoint> *)&local_64);
      QList<QPoint>::QList((QList<QPoint> *)&local_54,(QList *)this_00);
      iVar9 = GetYValue(this,(QList<QPoint> *)&local_54,local_94,iVar6);
      QList<QPoint>::~QList((QList<QPoint> *)&local_54);
      if (-local_90 != iVar9 && local_90 <= -iVar9) {
        QList<QPoint>::QList((QList<QPoint> *)&local_54,(QList *)this_00);
        local_90 = GetYValue(this,(QList<QPoint> *)&local_54,local_94,iVar6);
        local_90 = -local_90;
        QList<QPoint>::~QList((QList<QPoint> *)&local_54);
      }
      iVar10 = iVar10 + 3;
      local_94 = local_94 + iVar5;
    }
    iVar9 = QList<QPoint>::size(this_00);
    if (iVar5 <= iVar9) {
      iVar10 = VectorSignedToFloat(iVar10 + 2,(byte)(in_fpscr >> 0x16) & 3);
      QList<QPoint>::QList((QList<QPoint> *)&local_64,(QList *)this_00);
      uVar4 = GetYValue(this,(QList<QPoint> *)&local_64,iVar3 + -1,iVar6);
      local_50 = VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
      local_54 = iVar10;
      QPainterPath::lineTo((QPointF *)aQStack_78);
      QList<QPoint>::~QList((QList<QPoint> *)&local_64);
      local_50 = 0;
      local_54 = iVar10;
      QPainterPath::lineTo((QPointF *)aQStack_78);
      local_54 = 0;
      local_50 = 0;
      QPainterPath::lineTo((QPointF *)aQStack_78);
      QPainterPath::closeSubpath();
      QMatrix::QMatrix((QMatrix *)&local_54);
      QPainterPath::toFillPolygon((QMatrix *)aQStack_68);
      QPolygonF::toPolygon();
      QRegion::QRegion(aQStack_6c,&local_64,0);
      QVector<QPoint>::~QVector((QVector<QPoint> *)&local_64);
      QVector<QPointF>::~QVector((QVector<QPointF> *)aQStack_68);
      QPainter::setClipRegion((QPointF *)aQStack_74,aQStack_6c,1);
      QRegion::~QRegion(aQStack_6c);
    }
    local_54 = 0;
    local_50 = VectorSignedToFloat(-local_90,(byte)(in_fpscr >> 0x16) & 3);
    QPainter::translate((QPointF *)aQStack_74);
    fVar8 = (float)VectorSignedToFloat(local_90,(byte)(in_fpscr >> 0x16) & 3);
    QLinearGradient::QLinearGradient((QLinearGradient *)&local_54,0.0,0.0,0.0,fVar8);
    QColor::setRgb((int)&local_64,4,0xfb,0xb0);
    QGradient::setColorAt(0.0,(QColor *)&local_54);
    QColor::setRgb((int)&local_64,4,0xfb,0xb0);
    QGradient::setColorAt(1.0,(QColor *)&local_54);
    QPainterPath::QPainterPath((QPainterPath *)aQStack_68);
    local_64 = 0xc1200000;
    local_5c = 0x44020000;
    local_60 = 0;
    local_58 = VectorSignedToFloat(local_90 + 0x2d,(byte)(in_fpscr >> 0x16) & 3);
    QPainterPath::addRect((QRectF *)aQStack_68);
    QBrush::QBrush((QBrush *)&local_64,(QGradient *)&local_54);
    QPainter::fillPath((QPainterPath *)aQStack_74,(QBrush *)aQStack_68);
    QBrush::~QBrush((QBrush *)&local_64);
    QPainterPath::~QPainterPath((QPainterPath *)aQStack_68);
    QVector<QPair<float,QColor>>::~QVector((QVector<QPair<float,QColor>> *)&local_4c);
    QPen::~QPen(aQStack_70);
    QPainter::~QPainter(aQStack_74);
    QPainterPath::~QPainterPath(aQStack_78);
    if (iVar6 != 0) break;
    iVar6 = 1;
  }
  return;
}
