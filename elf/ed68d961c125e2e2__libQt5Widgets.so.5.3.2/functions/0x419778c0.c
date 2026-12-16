// 功能：实现 ensureVisible：处理相关业务逻辑；调用 QGraphicsView::ensureVisible、QAbstractScrollArea::viewport、VectorSignedToFloat、QTransform::mapRect、QGraphicsViewPrivate::horizontalScroll，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：ensureVisible
// 地址：0x419778c0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::ensureVisible(QRectF const&, int, int) */

void __thiscall
QGraphicsView::ensureVisible(QGraphicsView *this,QRectF *param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  QGraphicsViewPrivate *this_00;
  uint in_fpscr;
  uint uVar5;
  uint uVar6;
  float extraout_s0;
  float extraout_s1;
  float extraout_s2;
  float extraout_s3;
  float fVar7;
  float fVar8;
  float fVar9;

  this_00 = *(QGraphicsViewPrivate **)(this + 4);
  iVar2 = QAbstractScrollArea::viewport((QAbstractScrollArea *)this);
  fVar9 = (float)VectorSignedToFloat((*(int *)(*(int *)(iVar2 + 0x14) + 0x18) -
                                     *(int *)(*(int *)(iVar2 + 0x14) + 0x10)) + 1,
                                     (byte)(in_fpscr >> 0x16) & 3);
  iVar2 = QAbstractScrollArea::viewport((QAbstractScrollArea *)this);
  fVar7 = (float)VectorSignedToFloat((*(int *)(*(int *)(iVar2 + 0x14) + 0x1c) -
                                     *(int *)(*(int *)(iVar2 + 0x14) + 0x14)) + 1,
                                     (byte)(in_fpscr >> 0x16) & 3);
  QTransform::mapRect((QRectF *)(this_00 + 0x1fc));
  QGraphicsViewPrivate::horizontalScroll(this_00);
  fVar3 = (float)__aeabi_l2f();
  QGraphicsViewPrivate::verticalScroll(this_00);
  fVar8 = (float)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
  fVar4 = (float)__aeabi_l2f();
  in_fpscr = in_fpscr & 0xfffffff;
  uVar1 = in_fpscr | (uint)(fVar8 + fVar3 < extraout_s0) << 0x1f;
  uVar5 = uVar1 | (uint)(NAN(fVar8 + fVar3) || NAN(extraout_s0)) << 0x1c;
  if (((byte)(uVar1 >> 0x1f) == ((byte)(uVar5 >> 0x1c) & 1)) &&
     (uVar5 = in_fpscr, *(float *)(this_00 + 0x238) == 0.0)) {
    iVar2 = QAbstractScrollArea::horizontalScrollBar((QAbstractScrollArea *)this);
    QAbstractSlider::setValue(iVar2);
    uVar5 = in_fpscr;
  }
  fVar8 = (fVar9 + fVar3) - fVar8;
  uVar5 = uVar5 & 0xfffffff;
  uVar1 = uVar5 | (uint)(fVar8 == extraout_s2 + extraout_s0) << 0x1e;
  uVar6 = uVar1 | (uint)(extraout_s2 + extraout_s0 <= fVar8) << 0x1d;
  if ((!(bool)((byte)(uVar6 >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) &&
     (uVar6 = uVar5, *(float *)(this_00 + 0x238) == 0.0)) {
    iVar2 = QAbstractScrollArea::horizontalScrollBar((QAbstractScrollArea *)this);
    QAbstractSlider::setValue(iVar2);
    uVar6 = uVar5;
  }
  fVar3 = (float)VectorSignedToFloat(param_3,(byte)(uVar6 >> 0x16) & 3);
  if ((extraout_s1 <= fVar3 + fVar4) && (*(float *)(this_00 + 0x23c) == 0.0)) {
    iVar2 = QAbstractScrollArea::verticalScrollBar((QAbstractScrollArea *)this);
    QAbstractSlider::setValue(iVar2);
  }
  if (((fVar7 + fVar4) - fVar3 <= extraout_s3 + extraout_s1) && (*(float *)(this_00 + 0x23c) == 0.0)
     ) {
    iVar2 = QAbstractScrollArea::verticalScrollBar((QAbstractScrollArea *)this);
    QAbstractSlider::setValue(iVar2);
    return;
  }
  return;
}
