// 功能：读取并返回 this 偏移 0xec 处的字段。
// 名称：painter
// 地址：0x41b87946
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngineState::painter() const */

undefined4 __thiscall QPaintEngineState::painter(QPaintEngineState *this)

{
  return *(undefined4 *)(this + 0xec);
}
