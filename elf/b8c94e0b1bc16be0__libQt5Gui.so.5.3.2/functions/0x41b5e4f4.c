// 功能：返回表达式 *(uint *)(this + 0x20) & 3 的值。
// 名称：coordinateMode
// 地址：0x41b5e4f4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGradient::coordinateMode() const */

uint __thiscall QGradient::coordinateMode(QGradient *this)

{
  return *(uint *)(this + 0x20) & 3;
}
