// 功能：SpHomeIcon::mouseMoveEvent：调用基类后把拖动点换算为全局坐标，按下状态下位移达到或超过 6 像素则置移动标志并更新锚点，最后按 itemIndex 调 itemMove。
// 名称：mouseMoveEvent
// 地址：0x41fe7054
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpHomeIcon::mouseMoveEvent(QMouseEvent*) */

void SpHomeIcon::mouseMoveEvent(QMouseEvent *param_1)

{
  undefined4 local_30;
  undefined4 uStack_2c;
  int local_20;
  int local_1c;

  QWidget::mouseMoveEvent(param_1);
  QPointF::toPoint();
  QWidget::mapToGlobal((QPoint *)&local_20);
  if (param_1[0x18] != (QMouseEvent)0x0) {
    local_20 = *(int *)(param_1 + 0x20) - local_20;
    if (local_20 < 0) {
      local_20 = -local_20;
    }
    if (local_20 < 6) {
      local_1c = *(int *)(param_1 + 0x24) - local_1c;
      if (local_1c < 0) {
        local_1c = -local_1c;
      }
      if (local_1c < 6) goto LAB_41fe70c0;
    }
    param_1[0x1a] = (QMouseEvent)0x1;
    QPointF::toPoint();
    QWidget::mapToGlobal((QPoint *)&local_30);
    *(undefined4 *)(param_1 + 0x20) = local_30;
    *(undefined4 *)(param_1 + 0x24) = uStack_2c;
  }
LAB_41fe70c0:
  itemMove((SpHomeIcon *)param_1,*(int *)(param_1 + 0x1c));
  return;
}
