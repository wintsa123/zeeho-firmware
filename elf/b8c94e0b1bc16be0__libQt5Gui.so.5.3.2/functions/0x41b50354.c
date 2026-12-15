// 功能：返回表达式 *(uint *)(*(int *)this + 0x20) & 1 的值。
// 名称：overline
// 地址：0x41b50354
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGlyphRun::overline() const */

uint __thiscall QGlyphRun::overline(QGlyphRun *this)

{
  return *(uint *)(*(int *)this + 0x20) & 1;
}
