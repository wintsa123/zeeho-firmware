// 功能：实现 centerOn：处理相关业务逻辑；调用 QGraphicsView::centerOn、QAbstractScrollArea::viewport、QTransform::map、VectorSignedToFloat、QWidget::layoutDirection，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：centerOn
// 地址：0x41977774
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::centerOn(QPointF const&) */

void __thiscall QGraphicsView::centerOn(QGraphicsView *this,QPointF *param_1)

{
  int iVar1;
  QAbstractSlider *pQVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  uint in_fpscr;

  iVar5 = *(int *)(this + 4);
  iVar1 = QAbstractScrollArea::viewport((QAbstractScrollArea *)this);
  iVar4 = *(int *)(*(int *)(iVar1 + 0x14) + 0x18);
  iVar8 = *(int *)(*(int *)(iVar1 + 0x14) + 0x10);
  iVar1 = QAbstractScrollArea::viewport((QAbstractScrollArea *)this);
  iVar3 = *(int *)(*(int *)(iVar1 + 0x14) + 0x1c);
  iVar1 = *(int *)(*(int *)(iVar1 + 0x14) + 0x14);
  QTransform::map((QPointF *)(iVar5 + 0x1fc));
  uVar7 = *(undefined4 *)param_1;
  uVar6 = *(undefined4 *)(param_1 + 4);
  in_fpscr = in_fpscr & 0xfffffff;
  if (*(float *)(iVar5 + 0x238) == 0.0) {
    VectorSignedToFloat((iVar4 - iVar8) + 1,(byte)(in_fpscr >> 0x16) & 3);
    iVar4 = QWidget::layoutDirection();
    if (iVar4 == 1) {
      pQVar2 = (QAbstractSlider *)
               QAbstractScrollArea::horizontalScrollBar((QAbstractScrollArea *)this);
      QAbstractSlider::minimum(pQVar2);
      pQVar2 = (QAbstractSlider *)
               QAbstractScrollArea::horizontalScrollBar((QAbstractScrollArea *)this);
      QAbstractSlider::maximum(pQVar2);
      iVar4 = QAbstractScrollArea::horizontalScrollBar((QAbstractScrollArea *)this);
    }
    else {
      iVar4 = QAbstractScrollArea::horizontalScrollBar((QAbstractScrollArea *)this);
    }
    QAbstractSlider::setValue(iVar4);
  }
  in_fpscr = in_fpscr & 0xfffffff;
  if (*(float *)(iVar5 + 0x23c) == 0.0) {
    iVar4 = QAbstractScrollArea::verticalScrollBar((QAbstractScrollArea *)this);
    VectorSignedToFloat((iVar3 - iVar1) + 1,(byte)(in_fpscr >> 0x16) & 3);
    QAbstractSlider::setValue(iVar4);
  }
  *(undefined4 *)(iVar5 + 0x280) = uVar7;
  *(undefined4 *)(iVar5 + 0x284) = uVar6;
  return;
}
