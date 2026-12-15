// 功能：调用 QScreen::logicalDotsPerInchChanged 处理状态变化。
// 名称：reportLogicalDotsPerInchChange
// 地址：0x41adff0a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplicationPrivate::reportLogicalDotsPerInchChange(QWindowSystemInterfacePrivate::ScreenLogicalDotsPerInchEvent*)
    */

void QGuiApplicationPrivate::reportLogicalDotsPerInchChange(ScreenLogicalDotsPerInchEvent *param_1)

{
  int iVar1;
  QScreen *this;
  undefined4 uVar2;
  float fVar3;

  iVar1 = QCoreApplication::startingUp();
  if ((iVar1 == 0) && (this = (QScreen *)FUN_41ae3b82(param_1 + 0xc), this != (QScreen *)0x0)) {
    iVar1 = *(int *)(this + 4);
    uVar2 = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(iVar1 + 0x74) = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(iVar1 + 0x78) = uVar2;
    fVar3 = (float)QScreen::logicalDotsPerInch(this);
    QScreen::logicalDotsPerInchChanged(this,fVar3);
    return;
  }
  return;
}
