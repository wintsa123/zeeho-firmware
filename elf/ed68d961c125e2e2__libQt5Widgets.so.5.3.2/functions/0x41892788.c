// 功能：调用 QDesktopWidget::screenCountChanged 处理状态变化。
// 名称：FUN_41892788
// 地址：0x41892788
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41892788(QDesktopWidget *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QDesktopWidget::resized(param_1,*(int *)param_4[1]);
      return;
    case 1:
      QDesktopWidget::workAreaResized(param_1,*(int *)param_4[1]);
      return;
    case 2:
      QDesktopWidget::screenCountChanged(param_1,*(int *)param_4[1]);
      return;
    case 3:
      FUN_4189245c(*(undefined4 *)(param_1 + 4));
      return;
    }
  }
  else if (param_2 == 10) {
    puVar1 = (undefined4 *)*param_4;
    puVar2 = (undefined4 *)param_4[1];
    if (((code *)*puVar2 == QDesktopWidget::resized) && (puVar2[1] == 0)) {
      *puVar1 = 0;
    }
    if (((code *)*puVar2 == QDesktopWidget::workAreaResized) && (puVar2[1] == 0)) {
      *puVar1 = 1;
    }
    if (((code *)*puVar2 == QDesktopWidget::screenCountChanged) && (puVar2[1] == 0)) {
      *puVar1 = 2;
    }
  }
  return;
}
