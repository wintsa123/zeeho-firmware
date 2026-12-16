// 功能：SetupTouchArea::moveAdjustBtn：把触摸点换算为相对调节区原点的坐标，在边界范围内时移动调节按钮。
// 名称：moveAdjustBtn
// 地址：0x8f942
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupTouchArea::moveAdjustBtn(QPoint) */

void SetupTouchArea::moveAdjustBtn(int param_1,int param_2,int param_3)

{
  param_2 = param_2 - *(int *)(param_1 + 0x1c);
  if ((-1 < param_2) && (param_2 <= (*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x1c)) + 1)) {
    param_3 = param_3 - *(int *)(param_1 + 0x20);
    if ((-1 < param_3) && (param_3 <= (*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x20)) + 1)) {
      QWidget::move(*(QPoint **)(param_1 + 0x18));
    }
  }
  return;
}
