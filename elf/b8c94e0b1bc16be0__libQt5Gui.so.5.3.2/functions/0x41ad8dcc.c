// 功能：QWindowSystemInterface：处理 TouchCancelEvent。
// 名称：handleTouchCancelEvent
// 地址：0x41ad8dcc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindowSystemInterface::handleTouchCancelEvent(QWindow*, QTouchDevice*,
   QFlags<Qt::KeyboardModifier>) */

void QWindowSystemInterface::handleTouchCancelEvent
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = QElapsedTimer::elapsed();
  handleTouchCancelEvent(param_1,uVar1,param_2,param_3);
  return;
}
