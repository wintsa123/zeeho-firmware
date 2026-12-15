// 功能：SPVideoWidget：处理鼠标释放事件。
// 名称：mouseReleaseEvent
// 地址：0x41e9ede4
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SPVideoWidget::mouseReleaseEvent(QMouseEvent*) */

void SPVideoWidget::mouseReleaseEvent(QMouseEvent *param_1)

{
  int iVar1;
  int iVar2;
  int in_r1;
  int iVar3;
  QMouseEvent *apQStack_20 [4];

  apQStack_20[0] = param_1;
  iVar1 = qRound(*(float *)(in_r1 + 0x14));
  iVar2 = qRound(*(float *)(in_r1 + 0x18));
  if ((((-1 < iVar1) && (-1 < iVar2)) &&
      (iVar3 = *(int *)(param_1 + 0x14),
      iVar1 <= (*(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x10)) + 1)) &&
     (iVar2 <= (*(int *)(iVar3 + 0x1c) - *(int *)(iVar3 + 0x14)) + 1)) {
    QVariant::QVariant((QVariant *)apQStack_20,true);
    videoWidgetClick((SPVideoWidget *)param_1,(QString *)(param_1 + 0x18),(QVariant *)apQStack_20);
    QVariant::~QVariant((QVariant *)apQStack_20);
  }
  return;
}
