// 功能：返回表达式 (*(uint *)(this + 0x20) & 7) >> 2 的值。
// 名称：interpolationMode
// 地址：0x41b5e508
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGradient::interpolationMode() const */

uint __thiscall QGradient::interpolationMode(QGradient *this)

{
  return (*(uint *)(this + 0x20) & 7) >> 2;
}
