// 功能：调用 QScreen::virtualGeometryChanged 处理状态变化。
// 名称：reportAvailableGeometryChange
// 地址：0x41adff66
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplicationPrivate::reportAvailableGeometryChange(QWindowSystemInterfacePrivate::ScreenAvailableGeometryEvent*)
    */

void QGuiApplicationPrivate::reportAvailableGeometryChange(ScreenAvailableGeometryEvent *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  QScreen *this;
  QScreen aQStack_30 [16];
  undefined1 auStack_20 [4];
  int local_1c;
  undefined4 *local_18;

  iVar1 = QCoreApplication::startingUp();
  if ((iVar1 == 0) && (iVar1 = FUN_41ae3b82(param_1 + 0xc), iVar1 != 0)) {
    iVar1 = *(int *)(iVar1 + 4);
    uVar2 = *(undefined4 *)(param_1 + 0x18);
    uVar3 = *(undefined4 *)(param_1 + 0x1c);
    uVar4 = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(iVar1 + 100) = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(iVar1 + 0x68) = uVar2;
    *(undefined4 *)(iVar1 + 0x6c) = uVar3;
    *(undefined4 *)(iVar1 + 0x70) = uVar4;
    QScreen::virtualSiblings();
    FUN_41ae3b36(auStack_20,aQStack_30);
    FUN_41add18c(aQStack_30);
    while (iVar1 = FUN_41ae367a(auStack_20), iVar1 != 0) {
      this = (QScreen *)*local_18;
      for (; local_1c != 0; local_1c = local_1c + -1) {
        QScreen::virtualGeometry(aQStack_30);
        QScreen::virtualGeometryChanged(this,(QRect *)aQStack_30);
      }
      local_18 = local_18 + 1;
    }
    FUN_41add18c(auStack_20);
  }
  return;
}
