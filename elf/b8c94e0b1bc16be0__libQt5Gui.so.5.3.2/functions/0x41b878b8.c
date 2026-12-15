// 功能：读取并返回 this 偏移 0x30 处的字段。
// 名称：clipOperation
// 地址：0x41b878b8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngineState::clipOperation() const */

undefined4 __thiscall QPaintEngineState::clipOperation(QPaintEngineState *this)

{
  return *(undefined4 *)(this + 0x30);
}
