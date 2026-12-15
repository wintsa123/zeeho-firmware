// 功能：QGlyphRun：判断是否为 Empty。
// 名称：isEmpty
// 地址：0x41b504b0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGlyphRun::isEmpty() const */

bool __thiscall QGlyphRun::isEmpty(QGlyphRun *this)

{
  return *(int *)(*(int *)this + 0x28) == 0;
}
