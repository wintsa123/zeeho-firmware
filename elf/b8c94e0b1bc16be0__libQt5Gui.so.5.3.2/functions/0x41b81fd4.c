// 功能：QRasterPaintEngine：创建 状态。
// 名称：createState
// 地址：0x41b81fd4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRasterPaintEngine::createState(QPainterState*) const */

void * __thiscall QRasterPaintEngine::createState(QRasterPaintEngine *this,QPainterState *param_1)

{
  void *pvVar1;

  if (param_1 == (QPainterState *)0x0) {
    pvVar1 = operator_new(0x230);
    FUN_41b7eb40();
  }
  else {
    pvVar1 = operator_new(0x230);
    FUN_41b81dfa(pvVar1,param_1);
  }
  return pvVar1;
}
