// 功能：调用 QGraphicsWidget::layoutChanged 处理状态变化。
// 名称：FUN_41996d7c
// 地址：0x41996d7c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41996d7c(QGraphicsWidget *param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  if (param_2 == 0) {
    if (param_3 == 1) {
      QGraphicsWidget::layoutChanged(param_1);
      return;
    }
    if (param_3 == 2) {
      uVar1 = QGraphicsWidget::close();
      if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
        *(undefined1 *)*param_4 = uVar1;
      }
    }
    else if (param_3 == 0) {
      QGraphicsWidget::geometryChanged(param_1);
      return;
    }
  }
  else if (param_2 == 10) {
    puVar2 = (undefined4 *)*param_4;
    puVar3 = (undefined4 *)param_4[1];
    if (((code *)*puVar3 == QGraphicsWidget::geometryChanged) && (puVar3[1] == 0)) {
      *puVar2 = 0;
    }
    if (((code *)*puVar3 == QGraphicsWidget::layoutChanged) && (puVar3[1] == 0)) {
      *puVar2 = 1;
    }
  }
  return;
}
