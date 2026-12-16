// 功能：SpMultipleButton：处理鼠标释放事件。
// 名称：mouseReleaseEvent
// 地址：0x41fe9ee8
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpMultipleButton::mouseReleaseEvent(QMouseEvent*) */

void SpMultipleButton::mouseReleaseEvent(QMouseEvent *param_1)

{
  int iVar1;
  int iVar2;

  if ((param_1[0x25] != (QMouseEvent)0x0) || (param_1[0x26] == (QMouseEvent)0x0)) {
    return;
  }
  param_1[0x24] = (QMouseEvent)0x0;
  if (param_1[0x27] != (QMouseEvent)0x0) {
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
  }
  iVar2 = *(int *)(param_1 + 0x1c);
  iVar1 = totalValue((SpMultipleButton *)param_1);
  if (iVar1 <= iVar2) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  QWidget::update();
  clicked((SpMultipleButton *)param_1,*(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1c));
  return;
}
