// 功能：QWindowSystemInterface：处理 ApplicationStateChanged。
// 名称：handleApplicationStateChanged
// 地址：0x41ad8738
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindowSystemInterface::handleApplicationStateChanged(Qt::ApplicationState) */

void QWindowSystemInterface::handleApplicationStateChanged(undefined4 param_1)

{
  WindowSystemEvent *pWVar1;

  pWVar1 = operator_new(0x10);
  *(undefined4 *)(pWVar1 + 4) = 0x19;
  pWVar1[8] = (WindowSystemEvent)0x0;
  *(undefined4 *)(pWVar1 + 0xc) = param_1;
  *(undefined ***)pWVar1 = &PTR_LAB_41ad9bea_1_41bf0b3c;
  QWindowSystemInterfacePrivate::handleWindowSystemEvent(pWVar1);
  return;
}
