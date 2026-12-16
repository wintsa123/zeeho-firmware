// 功能：QWindowSystemInterface：发送 WindowSystemEvents。
// 名称：sendWindowSystemEvents
// 地址：0x41ad9938
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindowSystemInterface::sendWindowSystemEvents(QFlags<QEventLoop::ProcessEventsFlag>) */

bool QWindowSystemInterface::sendWindowSystemEvents(uint param_1)

{
  int iVar1;
  WindowSystemEvent *pWVar2;
  int iVar3;

  iVar3 = 0;
  while (iVar1 = QWindowSystemInterfacePrivate::windowSystemEventsQueued(), iVar1 != 0) {
    if ((param_1 & 1) == 0) {
      pWVar2 = (WindowSystemEvent *)QWindowSystemInterfacePrivate::getWindowSystemEvent();
    }
    else {
      pWVar2 = (WindowSystemEvent *)
               QWindowSystemInterfacePrivate::getNonUserInputWindowSystemEvent();
    }
    if (pWVar2 == (WindowSystemEvent *)0x0) break;
    QGuiApplicationPrivate::processWindowSystemEvent(pWVar2);
    iVar3 = iVar3 + 1;
    (**(code **)(*(int *)pWVar2 + 4))(pWVar2);
  }
  return 0 < iVar3;
}
