// 功能：QGraphicsViewPrivate：更新 RubberBand。
// 名称：updateRubberBand
// 地址：0x41979d7e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsViewPrivate::updateRubberBand(QMouseEvent const*) */

void __thiscall
QGraphicsViewPrivate::updateRubberBand(QGraphicsViewPrivate *this,QMouseEvent *param_1)

{
  int iVar1;
  int iVar2;
  QWidget *pQVar3;
  QGraphicsScene *pQVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  QAbstractScrollArea *this_00;
  QGraphicsViewPrivate *pQVar8;
  int iVar9;
  int iVar10;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  float fVar11;
  QPainterPath aQStack_7c [4];
  QPolygonF aQStack_78 [4];
  int local_74;
  int local_70;
  int local_6c;
  int iStack_68;
  undefined4 local_64;
  undefined4 local_60;
  int local_54;
  int local_50;
  undefined4 local_4c;
  undefined4 local_48;

  if (*(int *)(this + 400) != 2) {
    return;
  }
  if (-1 < (int)((uint)(byte)this[0x194] << 0x1f)) {
    return;
  }
  if (this[0x2b4] == (QGraphicsViewPrivate)0x0) {
    return;
  }
  this_00 = *(QAbstractScrollArea **)(this + 4);
  FUN_4187399e((QWidget *)&local_54,param_1 + 0x14);
  local_54 = *(int *)(this + 0x1c8) - local_54;
  local_50 = *(int *)(this + 0x1cc) - local_50;
  if (local_54 < 0) {
    local_54 = -local_54;
  }
  if (local_50 < 0) {
    local_50 = -local_50;
  }
  iVar1 = QApplication::startDragDistance();
  if (local_54 + local_50 < iVar1) {
    return;
  }
  iVar1 = *(int *)(this + 0x294);
  pQVar8 = this + 0x2a4;
  if ((iVar1 != 3) && (iVar2 = FUN_41876a38(pQVar8), iVar2 == 0)) {
    if (iVar1 == 0) {
      FUN_4197ca08(this);
    }
    else {
      pQVar3 = (QWidget *)QAbstractScrollArea::viewport(this_00);
      QAbstractScrollArea::viewport(this_00);
      rubberBandRegion((QWidget *)&local_54,(QRect *)this);
      QWidget::update(pQVar3,(QRegion *)&local_54);
      QRegion::~QRegion((QRegion *)&local_54);
    }
  }
  if (*(int *)(param_1 + 0x30) == 0) {
    this[0x2b4] = (QGraphicsViewPrivate)0x0;
    iVar1 = FUN_418d6bc2(pQVar8);
    if (iVar1 == 0) {
      *(undefined4 *)(this + 0x2a4) = 0;
      *(undefined4 *)(this + 0x2a8) = 0;
      *(undefined4 *)(this + 0x2ac) = 0xffffffff;
      *(undefined4 *)(this + 0x2b0) = 0xffffffff;
      local_64 = 0;
      local_60 = 0;
      local_54 = 0;
      local_50 = 0;
      QGraphicsView::rubberBandChanged
                (0,0,0,0,this_00,*(undefined4 *)pQVar8,*(undefined4 *)(this + 0x2a8),
                 *(undefined4 *)(this + 0x2ac),0xffffffff);
      return;
    }
    return;
  }
  iVar2 = *(int *)(this + 0x2a4);
  iVar9 = *(int *)(this + 0x2a8);
  iVar10 = *(int *)(this + 0x2ac);
  iVar5 = *(int *)(this + 0x2b0);
  QGraphicsView::mapFromScene((QPointF *)&local_74);
  FUN_4187399e(&local_6c,param_1 + 0x14);
  iVar1 = local_74 - local_6c;
  if (local_6c <= local_74) {
    local_74 = local_6c;
  }
  iVar7 = local_70 - iStack_68;
  if (iStack_68 <= local_70) {
    local_70 = iStack_68;
  }
  if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  if (iVar7 < 0) {
    iVar7 = -iVar7;
  }
  *(int *)(this + 0x2a4) = local_74;
  *(int *)(this + 0x2a8) = local_70;
  *(int *)(this + 0x2ac) = iVar1 + local_74;
  *(int *)(this + 0x2b0) = iVar7 + local_70;
  if ((((iVar2 == local_74) && (iVar1 + local_74 == iVar10)) && (iVar9 == local_70)) &&
     (iVar7 + local_70 == iVar5)) {
    fVar11 = *(float *)(this + 0x1e0) - *(float *)(this + 0x1d8);
    if (fVar11 < 0.0) {
      fVar11 = -fVar11;
    }
    if (fVar11 <= 1e-05) {
      fVar11 = *(float *)(this + 0x1e4) - *(float *)(this + 0x1dc);
      if (fVar11 < 0.0) {
        fVar11 = -fVar11;
      }
      if (fVar11 <= 1e-05) goto LAB_41979f5c;
    }
  }
  *(undefined4 *)(this + 0x1e0) = *(undefined4 *)(this + 0x1d8);
  *(undefined4 *)(this + 0x1e4) = *(undefined4 *)(this + 0x1dc);
  QGraphicsView::rubberBandChanged
            (*(undefined4 *)(this + 0x1c0),*(undefined4 *)(this + 0x1c4),
             *(undefined4 *)(this + 0x1e0),*(undefined4 *)(this + 0x1e4),this_00,
             *(undefined4 *)(this + 0x2a4),*(undefined4 *)(this + 0x2a8),
             *(undefined4 *)(this + 0x2ac),*(undefined4 *)(this + 0x2b0));
LAB_41979f5c:
  if (*(int *)(this + 0x294) != 3) {
    if (*(int *)(this + 0x294) == 0) {
      FUN_4197ca08(this);
    }
    else {
      pQVar3 = (QWidget *)QAbstractScrollArea::viewport(this_00);
      QAbstractScrollArea::viewport(this_00);
      rubberBandRegion((QWidget *)&local_54,(QRect *)this);
      QWidget::update(pQVar3,(QRegion *)&local_54);
      QRegion::~QRegion((QRegion *)&local_54);
    }
  }
  QPainterPath::QPainterPath(aQStack_7c);
  FUN_41876aaa((QRectF *)&local_64,pQVar8);
  mapToScene(this,(QRectF *)&local_64);
  local_54 = extraout_s0;
  local_50 = extraout_s1;
  local_4c = extraout_s2;
  local_48 = extraout_s3;
  QPolygonF::QPolygonF(aQStack_78,(QRectF *)&local_54);
  QPainterPath::addPolygon((QPolygonF *)aQStack_7c);
  FUN_418a7f48(aQStack_78);
  QPainterPath::closeSubpath();
  pQVar4 = (QGraphicsScene *)FUN_4186e0fe(this + 0x29c);
  if (pQVar4 != (QGraphicsScene *)0x0) {
    uVar6 = *(undefined4 *)(this + 0x2b8);
    QGraphicsView::viewportTransform();
    QGraphicsScene::setSelectionArea(pQVar4,aQStack_7c,uVar6,(QWidget *)&local_54);
  }
  QPainterPath::~QPainterPath(aQStack_7c);
  return;
}
