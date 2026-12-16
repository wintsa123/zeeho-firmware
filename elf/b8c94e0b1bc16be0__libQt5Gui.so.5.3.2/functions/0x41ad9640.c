// 功能：QWindowSystemInterface：处理 TouchEvent。
// 名称：handleTouchEvent
// 地址：0x41ad9640
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindowSystemInterface::handleTouchEvent(QWindow*, unsigned long, QTouchDevice*,
   QList<QWindowSystemInterface::TouchPoint> const&, QFlags<Qt::KeyboardModifier>) */

void QWindowSystemInterface::handleTouchEvent
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,QList *param_4,
               undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  WindowSystemEvent *pWVar3;
  undefined4 uVar4;
  undefined4 local_28;
  QList *pQStack_24;

  if ((*(int *)(*(int *)param_4 + 0xc) != *(int *)(*(int *)param_4 + 8)) &&
     (uVar4 = param_2, local_28 = param_3, pQStack_24 = param_4, iVar2 = FUN_41aeef1e(param_3),
     iVar2 != 0)) {
    QWindowSystemInterfacePrivate::convertTouchPoints
              ((QWindowSystemInterfacePrivate *)&pQStack_24,param_4,(Type *)&local_28);
    pWVar3 = operator_new(0x2c);
    uVar1 = local_28;
    FUN_41ad9d70(pWVar3,param_1,param_2,0x10b,param_5,uVar4);
    *(undefined4 *)(pWVar3 + 0x20) = param_3;
    *(undefined ***)pWVar3 = &PTR_FUN_41ada210_1_41bf0bac;
    FUN_41ad9dce(pWVar3 + 0x24,(QWindowSystemInterfacePrivate *)&pQStack_24);
    *(undefined4 *)(pWVar3 + 0x28) = uVar1;
    QWindowSystemInterfacePrivate::handleWindowSystemEvent(pWVar3);
    FUN_41ad9e36((QWindowSystemInterfacePrivate *)&pQStack_24);
  }
  return;
}
