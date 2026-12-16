// 功能：QPaintEngineEx：设置 状态。
// 名称：setState
// 地址：0x41b7ac38
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngineEx::setState(QPainterState*) */

void __thiscall QPaintEngineEx::setState(QPaintEngineEx *this,QPainterState *param_1)

{
  if (param_1 != (QPainterState *)0x0) {
    param_1 = param_1 + 4;
  }
  *(QPainterState **)(this + 4) = param_1;
  return;
}
