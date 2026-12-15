// 功能：QWindowSystemInterface：处理 WheelEvent。
// 名称：handleWheelEvent
// 地址：0x41ad8c88
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindowSystemInterface::handleWheelEvent(QWindow*, unsigned long, QPointF const&, QPointF const&,
   int, Qt::Orientation, QFlags<Qt::KeyboardModifier>) */

void QWindowSystemInterface::handleWheelEvent
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,int param_6,undefined4 param_7)

{
  undefined4 local_20;
  undefined4 uStack_1c;

  if (param_6 == 2) {
    local_20 = 0;
    uStack_1c = param_5;
  }
  else {
    local_20 = param_5;
    uStack_1c = 0;
  }
  handleWheelEvent(param_1,param_2,param_3,param_4,0,0,local_20,uStack_1c,param_7,2);
  return;
}
