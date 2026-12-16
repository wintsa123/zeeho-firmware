// 功能：QGlyphRun：判断是否为 RightToLeft。
// 名称：isRightToLeft
// 地址：0x41b50372
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGlyphRun::isRightToLeft() const */

uint __thiscall QGlyphRun::isRightToLeft(QGlyphRun *this)

{
  return (*(uint *)(*(int *)this + 0x20) & 0xf) >> 3;
}
