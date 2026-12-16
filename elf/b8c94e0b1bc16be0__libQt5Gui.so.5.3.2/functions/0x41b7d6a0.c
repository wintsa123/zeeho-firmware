// 功能：QBlitterPaintEngine：设置 状态。
// 名称：setState
// 地址：0x41b7d6a0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBlitterPaintEngine::setState(QPainterState*) */

void QBlitterPaintEngine::setState(QPainterState *param_1)

{
  QPainterState *in_r1;
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 0x10);
  QRasterPaintEngine::setState((QRasterPaintEngine *)param_1,in_r1);
  FUN_41b7cec0(uVar1);
  return;
}
