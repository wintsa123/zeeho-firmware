// 功能：实现 painter：处理相关业务逻辑；调用 QPaintEngine::painter、QPaintEngineState::painter，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：painter
// 地址：0x41b7a406
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngine::painter() const */

void __thiscall QPaintEngine::painter(QPaintEngine *this)

{
  if (*(QPaintEngineState **)(this + 4) == (QPaintEngineState *)0x0) {
    return;
  }
  QPaintEngineState::painter(*(QPaintEngineState **)(this + 4));
  return;
}
