// 功能：QWindowSystemInterface：处理 FrameStrutMouseEvent。
// 名称：handleFrameStrutMouseEvent
// 地址：0x41ad893c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindowSystemInterface::handleFrameStrutMouseEvent(QWindow*, QPointF const&, QPointF const&,
   QFlags<Qt::MouseButton>, QFlags<Qt::KeyboardModifier>, Qt::MouseEventSource) */

void QWindowSystemInterface::handleFrameStrutMouseEvent
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;

  uVar1 = QElapsedTimer::elapsed();
  handleFrameStrutMouseEvent(param_1,uVar1,param_2,param_3,param_4,param_5,param_6);
  return;
}
