// 功能：QWindowSystemInterface：处理 EnterEvent。
// 名称：handleEnterEvent
// 地址：0x41ad85d0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindowSystemInterface::handleEnterEvent(QWindow*, QPointF const&, QPointF const&) */

void QWindowSystemInterface::handleEnterEvent(QWindow *param_1,QPointF *param_2,QPointF *param_3)

{
  WindowSystemEvent *pWVar1;
  undefined4 uVar2;

  if (param_1 == (QWindow *)0x0) {
    return;
  }
  pWVar1 = operator_new(0x24);
  *(undefined4 *)(pWVar1 + 4) = 0x103;
  pWVar1[8] = (WindowSystemEvent)0x0;
  *(undefined ***)pWVar1 = &PTR_FUN_41ad9ee0_1_41bf0aec;
  FUN_41ad9d5a(pWVar1 + 0xc,param_1);
  uVar2 = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(pWVar1 + 0x14) = *(undefined4 *)param_2;
  *(undefined4 *)(pWVar1 + 0x18) = uVar2;
  uVar2 = *(undefined4 *)(param_3 + 4);
  *(undefined4 *)(pWVar1 + 0x1c) = *(undefined4 *)param_3;
  *(undefined4 *)(pWVar1 + 0x20) = uVar2;
  QWindowSystemInterfacePrivate::handleWindowSystemEvent(pWVar1);
  return;
}
