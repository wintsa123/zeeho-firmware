// 功能：调用 QScreen::geometryChanged 处理状态变化。
// 名称：FUN_41bc0474
// 地址：0x41bc0474
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41bc0474(QScreen *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uStack_14;
  void *pvStack_10;
  undefined4 *puStack_c;

  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QScreen::geometryChanged(param_1,(QRect *)param_4[1]);
      return;
    case 1:
      QScreen::availableGeometryChanged(param_1,(QRect *)param_4[1]);
      return;
    case 2:
      QScreen::physicalSizeChanged(param_1,(QSizeF *)param_4[1]);
      return;
    case 3:
      QScreen::physicalDotsPerInchChanged(param_1,*(float *)param_4[1]);
      return;
    case 4:
      QScreen::logicalDotsPerInchChanged(param_1,*(float *)param_4[1]);
      return;
    case 5:
      QScreen::virtualGeometryChanged(param_1,(QRect *)param_4[1]);
      return;
    case 6:
      QScreen::primaryOrientationChanged(param_1,*(undefined4 *)param_4[1]);
      return;
    case 7:
      QScreen::orientationChanged(param_1,*(undefined4 *)param_4[1]);
      return;
    case 8:
      uStack_14 = *(undefined4 *)param_4[1];
      puStack_c = &uStack_14;
      pvStack_10 = (void *)0x0;
      QMetaObject::activate
                ((QObject *)param_1,(QMetaObject *)&QScreen::staticMetaObject,8,&pvStack_10);
      return;
    }
  }
  else if (param_2 == 10) {
    puVar1 = (undefined4 *)*param_4;
    puVar2 = (undefined4 *)param_4[1];
    if (((code *)*puVar2 == QScreen::geometryChanged) && (puVar2[1] == 0)) {
      *puVar1 = 0;
    }
    if (((code *)*puVar2 == QScreen::availableGeometryChanged) && (puVar2[1] == 0)) {
      *puVar1 = 1;
    }
    if (((code *)*puVar2 == QScreen::physicalSizeChanged) && (puVar2[1] == 0)) {
      *puVar1 = 2;
    }
    if (((code *)*puVar2 == QScreen::physicalDotsPerInchChanged) && (puVar2[1] == 0)) {
      *puVar1 = 3;
    }
    if (((code *)*puVar2 == QScreen::logicalDotsPerInchChanged) && (puVar2[1] == 0)) {
      *puVar1 = 4;
    }
    if (((code *)*puVar2 == QScreen::virtualGeometryChanged) && (puVar2[1] == 0)) {
      *puVar1 = 5;
    }
    if (((code *)*puVar2 == QScreen::primaryOrientationChanged) && (puVar2[1] == 0)) {
      *puVar1 = 6;
    }
    if (((code *)*puVar2 == QScreen::orientationChanged) && (puVar2[1] == 0)) {
      *puVar1 = 7;
    }
    if (((code *)*puVar2 == QScreen::refreshRateChanged) && (puVar2[1] == 0)) {
      *puVar1 = 8;
    }
  }
  return;
}
