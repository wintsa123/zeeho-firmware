// 功能：SetupFilterArea：处理鼠标按下事件。
// 名称：mousePressEvent
// 地址：0x91696
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupFilterArea::mousePressEvent(QMouseEvent*) */

void SetupFilterArea::mousePressEvent(QMouseEvent *param_1)

{
  int iVar1;
  undefined4 in_r1;
  int in_r2;
  int in_r3;
  uint in_fpscr;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float fVar6;

  if (*(int *)(param_1 + 0x30) == 2) {
    return;
  }
  QPointF::toPoint();
  moveAdjustBtn(param_1,param_1,in_r1);
  if (param_1[0x3c] != (QMouseEvent)0x0) {
    return;
  }
  QPointF::toPoint();
  iVar1 = QWidget::x();
  fVar6 = (float)VectorSignedToFloat(iVar1 + ((*(int *)(*(int *)(*(int *)(param_1 + 0x18) + 0x14) +
                                                       0x18) -
                                              *(int *)(*(int *)(*(int *)(param_1 + 0x18) + 0x14) +
                                                      0x10)) + 1) / 2,(byte)(in_fpscr >> 0x16) & 3);
  iVar1 = QWidget::y();
  fVar3 = *(float *)(param_1 + 0x50);
  fVar2 = (float)VectorSignedToFloat(iVar1 + ((*(int *)(*(int *)(*(int *)(param_1 + 0x18) + 0x14) +
                                                       0x1c) -
                                              *(int *)(*(int *)(*(int *)(param_1 + 0x18) + 0x14) +
                                                      0x14)) + 1) / 2,(byte)(in_fpscr >> 0x16) & 3);
  iVar1 = (int)(fVar6 - fVar3);
  if (iVar1 < 0) {
    fVar4 = (float)VectorSignedToFloat(iVar1 >> 1,(byte)(in_fpscr >> 0x16) & 3);
    iVar5 = (int)(fVar4 + fVar3);
    iVar1 = iVar5 + (-iVar1 >> 1);
  }
  else {
    iVar5 = (int)(fVar3 - 10.0);
    iVar1 = iVar5 + (iVar1 >> 1);
  }
  if ((-1 < in_r2 - iVar5) && (in_r2 - iVar5 <= (iVar1 - iVar5) + 10)) {
    iVar1 = (int)(fVar2 - *(float *)(param_1 + 0x54));
    fVar3 = (float)VectorSignedToFloat(iVar1 >> 1,(byte)(in_fpscr >> 0x16) & 3);
    iVar5 = in_r3 - (int)(fVar3 + *(float *)(param_1 + 0x54));
    if (-1 < iVar5) {
      if (iVar1 < 0) {
        iVar1 = -iVar1;
      }
      if (iVar5 <= (iVar1 >> 1) + 10) goto LAB_0008fc8e;
    }
  }
  if (param_1[0x3d] == (QMouseEvent)0x0) {
    return;
  }
LAB_0008fc8e:
  fVar4 = (float)VectorSignedToFloat(in_r2,(byte)(in_fpscr >> 0x16) & 3);
  fVar3 = (float)VectorSignedToFloat((*(int *)(*(int *)(param_1 + 0x14) + 0x1c) -
                                     *(int *)(*(int *)(param_1 + 0x14) + 0x14)) + 1,
                                     (byte)(in_fpscr >> 0x16) & 3);
  fVar2 = ABS(fVar3 - fVar2) / (ABS(fVar4 - fVar6) + 1.0);
  if (0.05 < fVar2) {
    *(float *)(param_1 + 0x38) = fVar2;
    QWidget::update();
  }
  param_1[0x3d] = (QMouseEvent)0x1;
  return;
}
