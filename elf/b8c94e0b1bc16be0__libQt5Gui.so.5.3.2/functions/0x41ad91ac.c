// 功能：QWindowSystemInterface：处理 TabletEnterProximityEvent。
// 名称：handleTabletEnterProximityEvent
// 地址：0x41ad91ac
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindowSystemInterface::handleTabletEnterProximityEvent(unsigned long, int, int, long long) */

void QWindowSystemInterface::handleTabletEnterProximityEvent
               (ulong param_1,int param_2,int param_3,longlong param_4)

{
  WindowSystemEvent *pWVar1;
  int iVar2;

  iVar2 = param_2;
  pWVar1 = operator_new(0x30);
  FUN_41ad9d70(pWVar1,0,param_1,0x115,0,iVar2);
  *(int *)(pWVar1 + 0x20) = param_2;
  *(int *)(pWVar1 + 0x24) = param_3;
  *(longlong *)(pWVar1 + 0x28) = param_4;
  *(undefined ***)pWVar1 = &PTR_FUN_41ada1a8_1_41bf0c4c;
  QWindowSystemInterfacePrivate::handleWindowSystemEvent(pWVar1);
  return;
}
