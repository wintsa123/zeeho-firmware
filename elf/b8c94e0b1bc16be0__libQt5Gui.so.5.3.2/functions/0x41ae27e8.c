// 功能：调用 QScreen::geometryChanged 处理状态变化。
// 名称：reportGeometryChange
// 地址：0x41ae27e8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplicationPrivate::reportGeometryChange(QWindowSystemInterfacePrivate::ScreenGeometryEvent*)
    */

void QGuiApplicationPrivate::reportGeometryChange(ScreenGeometryEvent *param_1)

{
  undefined8 uVar1;
  int iVar2;
  QScreen *pQVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  ScreenGeometryEvent *pSVar10;
  QScreen *this;
  float fVar11;
  QScreen aQStack_40 [16];
  undefined8 local_30;
  undefined4 *local_28;

  iVar2 = QCoreApplication::startingUp();
  if (iVar2 != 0) {
    return;
  }
  pQVar3 = (QScreen *)FUN_41ae3b82(param_1 + 0xc);
  if (pQVar3 == (QScreen *)0x0) {
    return;
  }
  pSVar10 = param_1 + 0x14;
  iVar2 = *(int *)(pQVar3 + 4);
  puVar9 = (undefined4 *)(iVar2 + 0x54);
  if ((*(int *)(param_1 + 0x2c) == *(int *)(param_1 + 0x24) + -1) &&
     (*(int *)(param_1 + 0x30) == *(int *)(param_1 + 0x28) + -1)) {
    uVar6 = *(undefined4 *)(param_1 + 0x18);
    uVar7 = *(undefined4 *)(param_1 + 0x1c);
    uVar8 = *(undefined4 *)(param_1 + 0x20);
    *puVar9 = *(undefined4 *)pSVar10;
    *(undefined4 *)(iVar2 + 0x58) = uVar6;
    *(undefined4 *)(iVar2 + 0x5c) = uVar7;
    *(undefined4 *)(iVar2 + 0x60) = uVar8;
    iVar2 = QScreen::primaryOrientation(pQVar3);
    FUN_41aee6ae(*(undefined4 *)(pQVar3 + 4));
    QScreen::geometry();
    QScreen::geometryChanged(pQVar3,(QRect *)&local_30);
    local_30 = QScreen::physicalSize(pQVar3);
    QScreen::physicalSizeChanged(pQVar3,(QSizeF *)&local_30);
    fVar11 = (float)QScreen::physicalDotsPerInch();
    QScreen::physicalDotsPerInchChanged(pQVar3,fVar11);
    fVar11 = (float)QScreen::logicalDotsPerInch(pQVar3);
    QScreen::logicalDotsPerInchChanged(pQVar3,fVar11);
    QScreen::virtualSiblings();
    FUN_41ae3b36((QRect *)&local_30,aQStack_40);
    FUN_41add18c(aQStack_40);
    uVar1 = local_30;
    while( true ) {
      local_30 = uVar1;
      iVar4 = FUN_41ae367a((QRect *)&local_30);
      if (iVar4 == 0) break;
      this = (QScreen *)*local_28;
      uVar1 = local_30;
      while (local_30._4_4_ = (int)((ulonglong)uVar1 >> 0x20), local_30._4_4_ != 0) {
        local_30 = uVar1;
        QScreen::virtualGeometry(aQStack_40);
        QScreen::virtualGeometryChanged(this,(QRect *)aQStack_40);
        uVar1 = CONCAT44(local_30._4_4_ + -1,(undefined4)local_30);
      }
      local_28 = local_28 + 1;
    }
    FUN_41add18c((QRect *)&local_30);
    iVar4 = QScreen::primaryOrientation(pQVar3);
    if (iVar2 != iVar4) {
      uVar6 = QScreen::primaryOrientation(pQVar3);
      QScreen::primaryOrientationChanged(pQVar3,uVar6);
    }
    if (*(int *)(*(int *)(pQVar3 + 4) + 0x48) == 0) {
      updateFilteredScreenOrientation(pQVar3);
      return;
    }
    return;
  }
  iVar4 = FUN_41ae35d4(pSVar10,puVar9);
  uVar6 = *(undefined4 *)(param_1 + 0x18);
  uVar7 = *(undefined4 *)(param_1 + 0x1c);
  uVar8 = *(undefined4 *)(param_1 + 0x20);
  *puVar9 = *(undefined4 *)pSVar10;
  *(undefined4 *)(iVar2 + 0x58) = uVar6;
  *(undefined4 *)(iVar2 + 0x5c) = uVar7;
  *(undefined4 *)(iVar2 + 0x60) = uVar8;
  iVar5 = FUN_41ae35d4(param_1 + 0x24,(undefined4 *)(iVar2 + 100));
  uVar6 = *(undefined4 *)(param_1 + 0x28);
  uVar7 = *(undefined4 *)(param_1 + 0x2c);
  uVar8 = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(iVar2 + 100) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(iVar2 + 0x68) = uVar6;
  *(undefined4 *)(iVar2 + 0x6c) = uVar7;
  *(undefined4 *)(iVar2 + 0x70) = uVar8;
  if (iVar4 == 0) {
    if (iVar5 == 0) {
      return;
    }
  }
  else {
    iVar2 = QScreen::primaryOrientation(pQVar3);
    FUN_41aee6ae(*(undefined4 *)(pQVar3 + 4));
    QScreen::geometry();
    QScreen::geometryChanged(pQVar3,(QRect *)&local_30);
    local_30 = QScreen::physicalSize(pQVar3);
    QScreen::physicalSizeChanged(pQVar3,(QSizeF *)&local_30);
    fVar11 = (float)QScreen::physicalDotsPerInch();
    QScreen::physicalDotsPerInchChanged(pQVar3,fVar11);
    fVar11 = (float)QScreen::logicalDotsPerInch(pQVar3);
    QScreen::logicalDotsPerInchChanged(pQVar3,fVar11);
    iVar4 = QScreen::primaryOrientation(pQVar3);
    if (iVar2 != iVar4) {
      uVar6 = QScreen::primaryOrientation(pQVar3);
      QScreen::primaryOrientationChanged(pQVar3,uVar6);
    }
    if (*(int *)(*(int *)(pQVar3 + 4) + 0x48) == 0) {
      updateFilteredScreenOrientation(pQVar3);
    }
    if (iVar5 == 0) goto LAB_41ae2982;
  }
  QScreen::geometry();
  QScreen::availableGeometryChanged(pQVar3,(QRect *)&local_30);
LAB_41ae2982:
  QScreen::virtualSiblings();
  FUN_41ae3b36(&local_30,aQStack_40);
  FUN_41add18c(aQStack_40);
  uVar1 = local_30;
  while( true ) {
    local_30 = uVar1;
    iVar2 = FUN_41ae367a(&local_30);
    if (iVar2 == 0) break;
    pQVar3 = (QScreen *)*local_28;
    uVar1 = local_30;
    while (local_30._4_4_ = (int)((ulonglong)uVar1 >> 0x20), local_30._4_4_ != 0) {
      local_30 = uVar1;
      QScreen::virtualGeometry(aQStack_40);
      QScreen::virtualGeometryChanged(pQVar3,(QRect *)aQStack_40);
      uVar1 = CONCAT44(local_30._4_4_ + -1,(undefined4)local_30);
    }
    local_28 = local_28 + 1;
  }
  FUN_41add18c(&local_30);
  return;
}
