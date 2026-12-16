// 功能：PkwhDataInfo：绘制 Line。
// 名称：drawLine
// 地址：0x131d04
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PkwhDataInfo::drawLine(QPainter&, QList<QPoint>, int, int, int) */

void __thiscall
PkwhDataInfo::drawLine
          (PkwhDataInfo *this,QPainter *param_1,QList *param_3,int param_4,int param_5,int param_6)

{
  undefined4 uVar1;
  QList<QPoint> *this_00;
  int iVar2;
  int iVar3;
  int iVar4;
  InstanceElecConsume *pIVar5;
  uint in_fpscr;
  float fVar6;
  int iVar7;
  float fVar8;
  int local_84;
  int local_80;
  QPainterPath aQStack_70 [4];
  QList<QPoint> aQStack_6c [4];
  QList<QPoint> aQStack_68 [4];
  int local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  int local_54;
  undefined4 local_50;
  QVector<QPair<float,QColor>> aQStack_4c [32];

  if (param_6 < param_4) {
    QPainterPath::QPainterPath(aQStack_70);
    local_84 = 0;
    local_80 = 0;
    iVar2 = 0;
    while( true ) {
      pIVar5 = *(InstanceElecConsume **)(this + 0x1b4);
      QList<QPoint>::QList(aQStack_6c,param_3);
      local_60 = InstanceElecConsume::GetYValue(pIVar5,aQStack_6c,iVar2,this[0x1b0]);
      pIVar5 = *(InstanceElecConsume **)(this + 0x1b4);
      local_64 = local_84;
      iVar3 = param_5 + local_84;
      QList<QPoint>::QList(aQStack_68,param_3);
      iVar4 = iVar2 + param_6;
      local_50 = InstanceElecConsume::GetYValue(pIVar5,aQStack_68,iVar4,this[0x1b0]);
      local_54 = iVar3;
      QPainter::drawLine(param_1,(QPoint *)&local_64,(QPoint *)&local_54);
      QList<QPoint>::~QList(aQStack_68);
      QList<QPoint>::~QList(aQStack_6c);
      pIVar5 = *(InstanceElecConsume **)(this + 0x1b4);
      if (iVar2 == 0) {
        iVar7 = VectorSignedToFloat(local_84 + -2,(byte)(in_fpscr >> 0x16) & 3);
        QList<QPoint>::QList((QList<QPoint> *)&local_64,param_3);
        uVar1 = InstanceElecConsume::GetYValue(pIVar5,(QList<QPoint> *)&local_64,0,this[0x1b0]);
        local_50 = VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
        local_54 = iVar7;
        QPainterPath::moveTo((QPointF *)aQStack_70);
        this_00 = (QList<QPoint> *)&local_64;
      }
      else {
        fVar8 = (float)VectorSignedToFloat(local_84,(byte)(in_fpscr >> 0x16) & 3);
        QList<QPoint>::QList((QList<QPoint> *)&local_54,param_3);
        uVar1 = InstanceElecConsume::GetYValue(pIVar5,(QPoint *)&local_54,iVar2,this[0x1b0]);
        fVar6 = (float)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
        QPainterPath::lineTo(fVar8,fVar6);
        this_00 = (QList<QPoint> *)&local_54;
      }
      QList<QPoint>::~QList(this_00);
      pIVar5 = *(InstanceElecConsume **)(this + 0x1b4);
      QList<QPoint>::QList((QList<QPoint> *)&local_54,param_3);
      iVar7 = InstanceElecConsume::GetYValue(pIVar5,(QPoint *)&local_54,iVar2,this[0x1b0]);
      QList<QPoint>::~QList((QList<QPoint> *)&local_54);
      if (-local_80 != iVar7 && local_80 <= -iVar7) {
        pIVar5 = *(InstanceElecConsume **)(this + 0x1b4);
        QList<QPoint>::QList((QList<QPoint> *)&local_54,param_3);
        local_80 = InstanceElecConsume::GetYValue(pIVar5,(QPoint *)&local_54,iVar2,this[0x1b0]);
        local_80 = -local_80;
        QList<QPoint>::~QList((QList<QPoint> *)&local_54);
      }
      if (param_4 - param_6 <= iVar4) break;
      iVar2 = iVar4;
      local_84 = iVar3;
    }
    iVar2 = QList<QPoint>::size((QList<QPoint> *)param_3);
    if (param_6 <= iVar2) {
      pIVar5 = *(InstanceElecConsume **)(this + 0x1b4);
      fVar8 = (float)VectorSignedToFloat(iVar3 + 2,(byte)(in_fpscr >> 0x16) & 3);
      QList<QPoint>::QList((QList<QPoint> *)&local_54,param_3);
      uVar1 = InstanceElecConsume::GetYValue(pIVar5,(QPoint *)&local_54,param_4 + -1,this[0x1b0]);
      fVar6 = (float)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
      QPainterPath::lineTo(fVar8,fVar6);
      QList<QPoint>::~QList((QList<QPoint> *)&local_54);
      QPainterPath::lineTo(fVar8,0.0);
      QPainterPath::lineTo(0.0,0.0);
      QPainterPath::closeSubpath();
      QMatrix::QMatrix((QMatrix *)&local_54);
      QPainterPath::toFillPolygon((QMatrix *)aQStack_68);
      QPolygonF::toPolygon();
      QRegion::QRegion((QRegion *)aQStack_6c,(QVector<QPoint> *)&local_64,0);
      QVector<QPoint>::~QVector((QVector<QPoint> *)&local_64);
      QVector<QPointF>::~QVector((QVector<QPointF> *)aQStack_68);
      QPainter::setClipRegion(param_1,(QRegion *)aQStack_6c,1);
      QRegion::~QRegion((QRegion *)aQStack_6c);
    }
    fVar6 = (float)VectorSignedToFloat(-local_80,(byte)(in_fpscr >> 0x16) & 3);
    QPainter::translate(0.0,fVar6);
    fVar6 = (float)VectorSignedToFloat(local_80,(byte)(in_fpscr >> 0x16) & 3);
    QLinearGradient::QLinearGradient((QLinearGradient *)&local_54,0.0,0.0,0.0,fVar6);
    QColor::setRgb((int)&local_64,4,0xfb,0xb0);
    QGradient::setColorAt(0.0,(QColor *)&local_54);
    QColor::setRgb((int)&local_64,4,0xfb,0xb0);
    QGradient::setColorAt(1.0,(QColor *)&local_54);
    QPainterPath::QPainterPath((QPainterPath *)aQStack_68);
    local_64 = 0xc1200000;
    local_60 = 0;
    local_5c = 0x44020000;
    local_58 = VectorSignedToFloat(local_80 + 0x2d,(byte)(in_fpscr >> 0x16) & 3);
    QPainterPath::addRect((QRectF *)aQStack_68);
    QBrush::QBrush((QBrush *)&local_64,(QGradient *)&local_54);
    QPainter::fillPath((QPainterPath *)param_1,(QBrush *)aQStack_68);
    QBrush::~QBrush((QBrush *)&local_64);
    QPainterPath::~QPainterPath((QPainterPath *)aQStack_68);
    QVector<QPair<float,QColor>>::~QVector(aQStack_4c);
    QPainterPath::~QPainterPath(aQStack_70);
  }
  return;
}
