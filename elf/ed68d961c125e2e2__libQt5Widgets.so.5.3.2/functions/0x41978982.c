// 功能：实现 recalculateContentSize：检查条件或比较数据并返回判断结果；调用 QGraphicsViewPrivate::recalculateContentSize、QAbstractScrollArea::maximumViewportSize、QGraphicsView::sceneRect、QTransform::mapRect、QWidget::style，操作全局量 LAB_41978a7e、LAB_41978ab0，根据条件分支处理，读写参数对象字段。
// 名称：recalculateContentSize
// 地址：0x41978982
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsViewPrivate::recalculateContentSize() */

void __thiscall QGraphicsViewPrivate::recalculateContentSize(QGraphicsViewPrivate *this)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  QGraphicsView *this_00;
  undefined4 uVar6;
  undefined4 uVar7;
  uint in_fpscr;
  float extraout_s0;
  float extraout_s1;
  float extraout_s2;
  float extraout_s3;
  float fVar8;
  float fVar9;
  float fVar10;
  int local_68;
  int iStack_64;

  this_00 = *(QGraphicsView **)(this + 4);
  QAbstractScrollArea::maximumViewportSize();
  QGraphicsView::sceneRect(this_00);
  QTransform::mapRect((QRectF *)(this + 0x1fc));
  piVar3 = (int *)QWidget::style((QWidget *)this_00);
  iVar4 = (**(code **)(*piVar3 + 0x78))(piVar3,0x11,0,this_00,0);
  if (iVar4 != 0) {
    if (*(int *)(this + 0x13c) == 2) {
      iStack_64 = iStack_64 + *(short *)(this + 0x118) * -2;
    }
    if (*(int *)(this + 0x138) == 2) {
      local_68 = local_68 + *(short *)(this + 0x118) * -2;
    }
  }
  piVar3 = (int *)QWidget::style((QWidget *)this_00);
  iVar5 = (**(code **)(*piVar3 + 0x70))(piVar3,9,0,this_00);
  if (iVar4 != 0) {
    iVar5 = iVar5 + *(short *)(this + 0x118) * 2;
  }
  fVar8 = (float)VectorSignedToFloat(local_68,(byte)(in_fpscr >> 0x16) & 3);
  in_fpscr = in_fpscr & 0xfffffff;
  fVar9 = (float)VectorSignedToFloat(iStack_64,(byte)(in_fpscr >> 0x16) & 3);
  if (fVar8 < extraout_s2) {
    bVar1 = *(int *)(this + 0x13c) == 0;
  }
  else {
    bVar1 = false;
  }
  if (extraout_s3 <= fVar9) {
    if (bVar1) {
      bVar2 = false;
      if (*(int *)(this + 0x138) == 0) goto LAB_41978a7e;
      goto LAB_41978ab0;
    }
  }
  else {
    if (*(int *)(this + 0x138) == 0) {
      if (bVar1) {
        bVar2 = true;
LAB_41978a7e:
        fVar8 = (float)VectorSignedToFloat(iStack_64 - iVar5,(byte)(in_fpscr >> 0x16) & 3);
        if ((extraout_s3 <= fVar8) && (!bVar2)) goto LAB_41978ab0;
      }
      local_68 = local_68 - iVar5;
      if ((*(int *)(this + 0x13c) == 0) &&
         (fVar8 = (float)VectorSignedToFloat(local_68,(byte)(in_fpscr >> 0x16) & 3),
         fVar8 < extraout_s2)) goto LAB_41978ab0;
    }
    if (bVar1) {
LAB_41978ab0:
      iStack_64 = iStack_64 - iVar5;
    }
  }
  uVar7 = *(undefined4 *)(this + 0x280);
  iVar4 = FUN_4197ca4c(extraout_s0);
  fVar10 = *(float *)(this + 0x238);
  uVar6 = *(undefined4 *)(this + 0x284);
  fVar9 = *(float *)(this + 0x23c);
  fVar8 = (float)VectorSignedToFloat(local_68,(byte)(in_fpscr >> 0x16) & 3);
  iVar5 = FUN_4197ca4c((extraout_s0 + extraout_s2) - fVar8);
  if (iVar4 < iVar5) {
    QAbstractSlider::setRange(*(QAbstractSlider **)(this + 0x130),iVar4,iVar5);
    QAbstractSlider::setPageStep(*(QAbstractSlider **)(this + 0x130),local_68);
    QAbstractSlider::setSingleStep(*(QAbstractSlider **)(this + 0x130),local_68 / 0x14);
    *(undefined4 *)(this + 0x238) = 0;
  }
  else {
    QAbstractSlider::setRange(*(QAbstractSlider **)(this + 0x130),0,0);
    if ((*(uint *)(this + 0x288) & 0x1f) == 1) {
      *(float *)(this + 0x238) = -extraout_s0;
    }
    else if ((*(uint *)(this + 0x288) & 0x1f) == 2) {
      *(float *)(this + 0x238) = ((fVar8 - extraout_s2) - extraout_s0) - 1.0;
    }
    else {
      fVar8 = (float)VectorSignedToFloat(local_68 / 2,(byte)(in_fpscr >> 0x16) & 3);
      *(float *)(this + 0x238) = fVar8 - (extraout_s0 + extraout_s0 + extraout_s2) * 0.5;
    }
  }
  iVar4 = FUN_4197ca4c(extraout_s1);
  fVar8 = (float)VectorSignedToFloat(iStack_64,(byte)(in_fpscr >> 0x16) & 3);
  iVar5 = FUN_4197ca4c((extraout_s3 + extraout_s1) - fVar8);
  if (iVar4 < iVar5) {
    QAbstractSlider::setRange(*(QAbstractSlider **)(this + 0x134),iVar4,iVar5);
    QAbstractSlider::setPageStep(*(QAbstractSlider **)(this + 0x134),iStack_64);
    QAbstractSlider::setSingleStep(*(QAbstractSlider **)(this + 0x134),iStack_64 / 0x14);
    *(undefined4 *)(this + 0x23c) = 0;
  }
  else {
    QAbstractSlider::setRange(*(QAbstractSlider **)(this + 0x134),0,0);
    if ((*(uint *)(this + 0x288) & 0x1e0) == 0x20) {
      fVar8 = -extraout_s1;
    }
    else {
      if ((*(uint *)(this + 0x288) & 0x1e0) != 0x40) {
        fVar8 = (float)VectorSignedToFloat(iStack_64 / 2,(byte)(in_fpscr >> 0x16) & 3);
        *(float *)(this + 0x23c) = fVar8 - (extraout_s3 + extraout_s1 + extraout_s1) * 0.5;
        goto LAB_41978bd4;
      }
      fVar8 = ((fVar8 - extraout_s3) - extraout_s1) - 1.0;
    }
    *(float *)(this + 0x23c) = fVar8;
  }
LAB_41978bd4:
  *(undefined4 *)(this + 0x280) = uVar7;
  *(undefined4 *)(this + 0x284) = uVar6;
  if ((*(float *)(this + 0x238) == fVar10) && (*(float *)(this + 0x23c) == fVar9)) {
    iVar4 = QWidget::layoutDirection();
    if ((iVar4 == 1) && (*(float *)(this + 0x238) == 0.0)) {
      this[0x194] = (QGraphicsViewPrivate)((byte)this[0x194] | 0x20);
    }
  }
  else {
    this[0x194] = (QGraphicsViewPrivate)((byte)this[0x194] | 0x20);
    FUN_4197ca08(this);
  }
  if (*(int *)(this + 0x2c0) << 0x1f < 0) {
    this[0x195] = (QGraphicsViewPrivate)((byte)this[0x195] | 8);
  }
  return;
}
