// 功能：QWindowSystemInterface：处理 ScreenGeometryChange。
// 名称：handleScreenGeometryChange
// 地址：0x41ad8e40
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindowSystemInterface::handleScreenGeometryChange(QScreen*, QRect const&) */

void QWindowSystemInterface::handleScreenGeometryChange(QScreen *param_1,QRect *param_2)

{
  WindowSystemEvent *pWVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  pWVar1 = operator_new(0x34);
  *(undefined4 *)(pWVar1 + 4) = 0xd;
  pWVar1[8] = (WindowSystemEvent)0x0;
  *(undefined ***)pWVar1 = &PTR_FUN_41ada3e4_1_41bf0bcc;
  FUN_41ad9db8(pWVar1 + 0xc,param_1);
  uVar2 = *(undefined4 *)(param_2 + 4);
  uVar3 = *(undefined4 *)(param_2 + 8);
  uVar4 = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(pWVar1 + 0x14) = *(undefined4 *)param_2;
  *(undefined4 *)(pWVar1 + 0x18) = uVar2;
  *(undefined4 *)(pWVar1 + 0x1c) = uVar3;
  *(undefined4 *)(pWVar1 + 0x20) = uVar4;
  *(undefined4 *)(pWVar1 + 0x24) = 0;
  *(undefined4 *)(pWVar1 + 0x28) = 0;
  *(undefined4 *)(pWVar1 + 0x2c) = 0xffffffff;
  *(undefined4 *)(pWVar1 + 0x30) = 0xffffffff;
  QWindowSystemInterfacePrivate::handleWindowSystemEvent(pWVar1);
  return;
}
