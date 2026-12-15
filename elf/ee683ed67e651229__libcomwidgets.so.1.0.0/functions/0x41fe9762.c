// 功能：MultipleStateButton：处理鼠标释放事件。
// 名称：mouseReleaseEvent
// 地址：0x41fe9762
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* MultipleStateButton::mouseReleaseEvent(QMouseEvent*) */

void MultipleStateButton::mouseReleaseEvent(QMouseEvent *param_1)

{
  int iVar1;

  if ((param_1[0x41] != (QMouseEvent)0x0) || (param_1[0x42] == (QMouseEvent)0x0)) {
    return;
  }
  param_1[0x40] = (QMouseEvent)0x0;
  iVar1 = *(int *)(param_1 + 0x3c) + 1;
  if (*(int *)(*(int *)(param_1 + 0x18) + 0xc) - *(int *)(*(int *)(param_1 + 0x18) + 8) <= iVar1) {
    iVar1 = 0;
  }
  *(int *)(param_1 + 0x3c) = iVar1;
  QWidget::update();
  clicked((MultipleStateButton *)param_1,*(int *)(param_1 + 0x38),*(int *)(param_1 + 0x3c));
  return;
}
