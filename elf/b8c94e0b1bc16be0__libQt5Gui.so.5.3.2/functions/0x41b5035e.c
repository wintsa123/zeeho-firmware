// 功能：返回表达式 (*(uint *)(*(int *)this + 0x20) & 3) >> 1 的值。
// 名称：underline
// 地址：0x41b5035e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGlyphRun::underline() const */

uint __thiscall QGlyphRun::underline(QGlyphRun *this)

{
  return (*(uint *)(*(int *)this + 0x20) & 3) >> 1;
}
