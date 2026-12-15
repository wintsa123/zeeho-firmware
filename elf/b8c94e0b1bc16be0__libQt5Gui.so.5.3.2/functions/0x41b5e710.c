// 功能：返回表达式 *(uint *)(this + 0x20) & 0xfffffff8 的值。
// 名称：focalRadius
// 地址：0x41b5e710
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRadialGradient::focalRadius() const */

uint __thiscall QRadialGradient::focalRadius(QRadialGradient *this)

{
  return *(uint *)(this + 0x20) & 0xfffffff8;
}
