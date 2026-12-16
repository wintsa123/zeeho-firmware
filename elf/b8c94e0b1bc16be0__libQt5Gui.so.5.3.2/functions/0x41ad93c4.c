// 功能：QWindowSystemInterface：处理 GestureEventWithSequenceIdAndValue。
// 名称：handleGestureEventWithSequenceIdAndValue
// 地址：0x41ad93c4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindowSystemInterface::handleGestureEventWithSequenceIdAndValue(QWindow*, unsigned long,
   Qt::NativeGestureType, unsigned long, unsigned long long, QPointF&, QPointF&) */

void QWindowSystemInterface::handleGestureEventWithSequenceIdAndValue
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined8 param_5,undefined4 *param_6,undefined4 *param_7)

{
  WindowSystemEvent *pWVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  uVar5 = *param_6;
  uVar4 = param_6[1];
  uVar3 = *param_7;
  uVar2 = param_7[1];
  pWVar1 = operator_new(0x48);
  FUN_41ad9d70(pWVar1,param_1,param_2,0x11a,0);
  *(undefined8 *)(pWVar1 + 0x40) = param_5;
  *(undefined ***)pWVar1 = &PTR_FUN_41ada140_1_41bf0c7c;
  *(undefined4 *)(pWVar1 + 0x34) = 0;
  *(undefined4 *)(pWVar1 + 0x20) = param_3;
  *(undefined4 *)(pWVar1 + 0x24) = uVar5;
  *(undefined4 *)(pWVar1 + 0x28) = uVar4;
  *(undefined4 *)(pWVar1 + 0x2c) = uVar3;
  *(undefined4 *)(pWVar1 + 0x30) = uVar2;
  *(undefined4 *)(pWVar1 + 0x38) = param_4;
  QWindowSystemInterfacePrivate::handleWindowSystemEvent(pWVar1);
  return;
}
