// 功能：QWindowSystemInterface：处理 ScreenAvailableGeometryChange。
// 名称：handleScreenAvailableGeometryChange
// 地址：0x41ad8f34
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindowSystemInterface::handleScreenAvailableGeometryChange(QScreen*, QRect const&) */

void QWindowSystemInterface::handleScreenAvailableGeometryChange(QScreen *param_1,QRect *param_2)

{
  WindowSystemEvent *pWVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  pWVar1 = operator_new(0x24);
  *(undefined4 *)(pWVar1 + 4) = 0xe;
  pWVar1[8] = (WindowSystemEvent)0x0;
  *(undefined ***)pWVar1 = &PTR_FUN_41ada3ac_1_41bf0bdc;
  FUN_41ad9db8(pWVar1 + 0xc,param_1);
  uVar2 = *(undefined4 *)(param_2 + 4);
  uVar3 = *(undefined4 *)(param_2 + 8);
  uVar4 = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(pWVar1 + 0x14) = *(undefined4 *)param_2;
  *(undefined4 *)(pWVar1 + 0x18) = uVar2;
  *(undefined4 *)(pWVar1 + 0x1c) = uVar3;
  *(undefined4 *)(pWVar1 + 0x20) = uVar4;
  QWindowSystemInterfacePrivate::handleWindowSystemEvent(pWVar1);
  return;
}
