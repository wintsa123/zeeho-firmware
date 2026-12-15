// 功能：SetupFilterArea：更新 AdjustBtnPos。
// 名称：updateAdjustBtnPos
// 地址：0x8fb42
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupFilterArea::updateAdjustBtnPos(QPoint const&) */

void SetupFilterArea::updateAdjustBtnPos(QPoint *param_1)

{
  int iVar1;

  QWidget::move(*(QPoint **)(param_1 + 0x18));
  QWidget::move(*(QPoint **)(param_1 + 0x1c));
  if (*(int *)(param_1 + 0x30) == 0) {
    iVar1 = *(int *)(param_1 + 0x20);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x24);
  }
  QWidget::setFixedWidth(iVar1);
  return;
}
