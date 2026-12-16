// 功能：实现 render：处理相关业务逻辑；调用 QGraphicsView::render、FUN_4186e0fe、QPainter::isActive、FUN_418d6bc2、QAbstractScrollArea::viewport，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：render
// 地址：0x41979318
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::render(QPainter*, QRectF const&, QRect const&, Qt::AspectRatioMode) */

void __thiscall
QGraphicsView::render
          (QGraphicsView *this,QTransform *param_1,float *param_2,int *param_3,int param_5)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  void *pvVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  float fVar8;
  QTransform *pQVar9;
  QStyleOptionGraphicsItem *pQVar10;
  undefined4 *puVar11;
  QGraphicsItemPrivate *this_00;
  int iVar12;
  QGraphicsViewPrivate *this_01;
  uint in_fpscr;
  float fVar13;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  float fVar14;
  float fVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  QRect aQStack_e8 [4];
  undefined4 *local_e4;
  QRegion aQStack_e0 [4];
  int local_dc;
  int local_d8;
  int local_d4;
  int local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  QTransform aQStack_90 [44];
  undefined4 *local_64;
  float local_60;
  float local_5c;
  float local_58;

  this_01 = *(QGraphicsViewPrivate **)(this + 4);
  iVar1 = FUN_4186e0fe(this_01 + 0x29c);
  if (((iVar1 != 0) && (param_1 != (QTransform *)0x0)) && (iVar1 = QPainter::isActive(), iVar1 != 0)
     ) {
    local_dc = *param_3;
    local_d8 = param_3[1];
    local_d4 = param_3[2];
    local_d0 = param_3[3];
    iVar1 = FUN_418d6bc2(param_3);
    if (iVar1 != 0) {
      iVar1 = QAbstractScrollArea::viewport((QAbstractScrollArea *)this);
      iVar1 = *(int *)(iVar1 + 0x14);
      local_d4 = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10);
      local_d0 = *(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14);
      local_dc = 0;
      local_d8 = 0;
    }
    local_cc = *param_2;
    local_c8 = param_2[1];
    local_c4 = param_2[2];
    local_c0 = param_2[3];
    in_fpscr = in_fpscr & 0xfffffff;
    if ((param_2[2] == 0.0) && (param_2[3] == 0.0)) {
      piVar2 = (int *)QPainter::device();
      iVar1 = (**(code **)(*piVar2 + 8))();
      if (iVar1 == 5) {
        FUN_41876aaa((QTransform *)&local_64,&local_dc);
        local_cc = (float)local_64;
        local_c8 = local_60;
        local_c4 = local_5c;
        local_c0 = local_58;
      }
      else {
        piVar2 = (int *)QPainter::device();
        uVar3 = (**(code **)(*piVar2 + 0x10))(piVar2,1);
        piVar2 = (int *)QPainter::device();
        uVar7 = (**(code **)(*piVar2 + 0x10))(piVar2,2);
        local_c4 = (float)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
        local_cc = 0.0;
        local_c8 = 0.0;
        local_c0 = (float)VectorSignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
      }
    }
    fVar14 = (float)VectorSignedToFloat((local_d4 - local_dc) + 1,(byte)(in_fpscr >> 0x16) & 3);
    fVar14 = local_c4 / fVar14;
    fVar15 = (float)VectorSignedToFloat((local_d0 - local_d8) + 1,(byte)(in_fpscr >> 0x16) & 3);
    fVar15 = local_c0 / fVar15;
    fVar13 = fVar14;
    if (param_5 == 1) {
      in_fpscr = in_fpscr & 0xfffffff;
      fVar13 = fVar15;
      if (fVar14 < fVar15) {
        fVar13 = fVar14;
      }
      fVar15 = fVar13;
    }
    else if (param_5 == 2) {
      in_fpscr = in_fpscr & 0xfffffff;
      if (fVar14 < fVar15) {
        fVar13 = fVar15;
      }
      fVar15 = fVar13;
    }
    local_60 = (float)(local_d8 + -1);
    local_64 = (undefined4 *)(local_dc + -1);
    local_5c = (float)(local_d4 + 1);
    local_58 = (float)(local_d0 + 1);
    mapToScene(aQStack_e8);
    uVar3 = FUN_4186e0fe(this_01 + 0x29c);
    QTransform::QTransform((QTransform *)&local_64);
    QGraphicsScene::items(&local_e4,uVar3,aQStack_e8,3,1,(QTransform *)&local_64);
    if ((uint)(local_e4[3] - local_e4[2]) < 0x1fffffff) {
      uVar4 = (local_e4[3] - local_e4[2]) * 4;
    }
    else {
      uVar4 = 0xffffffff;
    }
    pvVar5 = operator_new__(uVar4);
    iVar12 = local_e4[3] - local_e4[2];
    puVar11 = local_e4 + local_e4[2] + 0x40000003;
    puVar6 = (undefined4 *)((int)pvVar5 + iVar12 * 4);
    for (iVar1 = 0; puVar6 = puVar6 + -1, iVar1 < iVar12; iVar1 = iVar1 + 1) {
      puVar11 = puVar11 + 1;
      *puVar6 = *puVar11;
    }
    local_64 = local_e4;
    local_e4 = &QListData::shared_null;
    FUN_4195fe68((QTransform *)&local_64);
    uVar16 = QGraphicsViewPrivate::horizontalScroll(this_01);
    uVar17 = QGraphicsViewPrivate::verticalScroll(this_01);
    fVar14 = (float)__aeabi_l2f(-(int)uVar17,
                                -(int)((ulonglong)uVar17 >> 0x20) - (uint)((int)uVar17 != 0));
    fVar8 = (float)__aeabi_l2f(-(int)uVar16,
                               -(int)((ulonglong)uVar16 >> 0x20) - (uint)((int)uVar16 != 0));
    QTransform::fromTranslate(fVar8,fVar14);
    QTransform::operator*(aQStack_90,(QTransform *)(this_01 + 0x1fc));
    QTransform::QTransform((QTransform *)&local_64);
    iVar1 = 0;
    QTransform::translate(local_cc,local_c8);
    QTransform::scale(fVar13,fVar15);
    fVar15 = (float)VectorSignedToFloat(-local_d8,(byte)(in_fpscr >> 0x16) & 3);
    fVar13 = (float)VectorSignedToFloat(-local_dc,(byte)(in_fpscr >> 0x16) & 3);
    pQVar9 = (QTransform *)QTransform::translate(fVar13,fVar15);
    QTransform::operator*=(aQStack_90,pQVar9);
    pQVar10 = (QStyleOptionGraphicsItem *)
              QGraphicsViewPrivate::allocStyleOptionsArray(this_01,iVar12);
    for (; iVar1 < iVar12; iVar1 = iVar1 + 1) {
      this_00 = *(QGraphicsItemPrivate **)(*(int *)((int)pvVar5 + iVar1 * 4) + 4);
      FUN_418910dc((QTransform *)&local_64,&local_cc);
      QRegion::QRegion(aQStack_e0,(QTransform *)&local_64,0);
      QGraphicsItemPrivate::initStyleOption
                (this_00,pQVar10 + iVar1 * 0x5c,aQStack_90,aQStack_e0,false);
      QRegion::~QRegion(aQStack_e0);
    }
    QPainter::save();
    QPainter::setClipRect(param_1,&local_cc,1);
    QPainterPath::QPainterPath((QPainterPath *)aQStack_e0);
    QPainterPath::addPolygon((QPolygonF *)aQStack_e0);
    QPainterPath::closeSubpath();
    QTransform::map((QPainterPath *)&local_64);
    QPainter::setClipPath(param_1,(QPainterPath *)&local_64,2);
    QPainterPath::~QPainterPath((QPainterPath *)&local_64);
    QPainter::setTransform(param_1,SUB41(aQStack_90,0));
    QPolygonF::boundingRect();
    local_64 = (undefined4 *)extraout_s0;
    local_60 = (float)extraout_s1;
    local_5c = (float)extraout_s2;
    local_58 = (float)extraout_s3;
    (**(code **)(*(int *)this + 0xd8))(this,param_1,(QPainterPath *)&local_64);
    (**(code **)(*(int *)this + 0xe0))(this,param_1,iVar12,pvVar5,pQVar10);
    (**(code **)(*(int *)this + 0xdc))(this,param_1,(QPainterPath *)&local_64);
    operator_delete__(pvVar5);
    QGraphicsViewPrivate::freeStyleOptionsArray(this_01,pQVar10);
    QPainter::restore();
    QPainterPath::~QPainterPath((QPainterPath *)aQStack_e0);
    FUN_4195fe68(&local_e4);
    FUN_418a7f48(aQStack_e8);
  }
  return;
}
