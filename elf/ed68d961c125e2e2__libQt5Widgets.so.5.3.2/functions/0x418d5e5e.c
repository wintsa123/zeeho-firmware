// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：FUN_418d5e5e
// 地址：0x418d5e5e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418d5e5e(QObject *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  byte bVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  QWidget *this;
  undefined4 uStack_14;
  byte *pbStack_10;
  undefined4 *puStack_c;

  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QDockWidget::featuresChanged((QDockWidget *)param_1,*(undefined4 *)param_4[1]);
      return;
    case 1:
      QDockWidget::topLevelChanged(SUB41(param_1,0));
      return;
    case 2:
      uStack_14 = *(undefined4 *)param_4[1];
      puStack_c = &uStack_14;
      pbStack_10 = (byte *)0x0;
      QMetaObject::activate(param_1,(QMetaObject *)&QDockWidget::staticMetaObject,2,&pbStack_10);
      return;
    case 3:
      QDockWidget::visibilityChanged(SUB41(param_1,0));
      return;
    case 4:
      QDockWidget::dockLocationChanged((QDockWidget *)param_1,*(undefined4 *)param_4[1]);
      return;
    case 5:
      pbStack_10 = (byte *)param_4[1];
      bVar1 = *pbStack_10;
      this = *(QWidget **)(*(int *)(param_1 + 4) + 4);
      uVar2 = FUN_418739be(this,0x10);
      if (bVar1 != uVar2) {
        return;
      }
      if (bVar1 == 0) {
        QWidget::close(this);
        return;
      }
      QWidget::show(this);
      return;
    case 6:
      FUN_418d5dea(*(undefined4 *)(param_1 + 4));
      return;
    }
  }
  else if (param_2 == 10) {
    puVar3 = (undefined4 *)*param_4;
    puVar4 = (undefined4 *)param_4[1];
    if (((code *)*puVar4 == QDockWidget::featuresChanged) && (puVar4[1] == 0)) {
      *puVar3 = 0;
    }
    if (((code *)*puVar4 == QDockWidget::topLevelChanged) && (puVar4[1] == 0)) {
      *puVar3 = 1;
    }
    if (((code *)*puVar4 == QDockWidget::allowedAreasChanged) && (puVar4[1] == 0)) {
      *puVar3 = 2;
    }
    if (((code *)*puVar4 == QDockWidget::visibilityChanged) && (puVar4[1] == 0)) {
      *puVar3 = 3;
    }
    if (((code *)*puVar4 == QDockWidget::dockLocationChanged) && (puVar4[1] == 0)) {
      *puVar3 = 4;
    }
  }
  return;
}
