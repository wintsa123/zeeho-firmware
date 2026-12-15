// 功能：QWindowSystemInterface：处理 GeometryChange。
// 名称：handleGeometryChange
// 地址：0x41ad8768
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindowSystemInterface::handleGeometryChange(QWindow*, QRect const&, QRect const&) */

void QWindowSystemInterface::handleGeometryChange(QWindow *param_1,QRect *param_2,QRect *param_3)

{
  WindowSystemEvent *pWVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  pWVar1 = operator_new(0x34);
  *(undefined4 *)(pWVar1 + 4) = 2;
  pWVar1[8] = (WindowSystemEvent)0x0;
  *(undefined ***)pWVar1 = &PTR_FUN_41ad9fc0_1_41bf0adc;
  FUN_41ad9d5a(pWVar1 + 0xc,param_1);
  uVar2 = *(undefined4 *)(param_2 + 4);
  uVar3 = *(undefined4 *)(param_2 + 8);
  uVar4 = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(pWVar1 + 0x14) = *(undefined4 *)param_2;
  *(undefined4 *)(pWVar1 + 0x18) = uVar2;
  *(undefined4 *)(pWVar1 + 0x1c) = uVar3;
  *(undefined4 *)(pWVar1 + 0x20) = uVar4;
  uVar2 = *(undefined4 *)(param_3 + 4);
  uVar3 = *(undefined4 *)(param_3 + 8);
  uVar4 = *(undefined4 *)(param_3 + 0xc);
  *(undefined4 *)(pWVar1 + 0x24) = *(undefined4 *)param_3;
  *(undefined4 *)(pWVar1 + 0x28) = uVar2;
  *(undefined4 *)(pWVar1 + 0x2c) = uVar3;
  *(undefined4 *)(pWVar1 + 0x30) = uVar4;
  QWindowSystemInterfacePrivate::handleWindowSystemEvent(pWVar1);
  return;
}
