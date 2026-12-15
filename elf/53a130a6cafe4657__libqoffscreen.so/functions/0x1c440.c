// 功能：析构 QGlyphSet 对象。
// 名称：~QGlyphSet
// 地址：0x1c440
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* QFontEngineFT::QGlyphSet::~QGlyphSet() */

QGlyphSet * __thiscall QFontEngineFT::QGlyphSet::~QGlyphSet(QGlyphSet *this)

{
  clear();
  FUN_0001e9b0(this + 0x14);
  return this;
}
