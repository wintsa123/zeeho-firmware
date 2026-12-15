// 功能：读取 QPaintEngineState 的不透明度。
// 名称：opacity
// 地址：0x41b8794c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngineState::opacity() const */

undefined4 __thiscall QPaintEngineState::opacity(QPaintEngineState *this)

{
  return *(undefined4 *)(this + 0xe0);
}
