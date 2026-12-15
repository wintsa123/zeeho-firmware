// 功能：析构 QGlyphSet 对象。
// 名称：~QGlyphSet
// 地址：0x1e820
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

/* QFontEngineFT::QGlyphSet::~QGlyphSet() */

QGlyphSet * __thiscall QFontEngineFT::QGlyphSet::~QGlyphSet(QGlyphSet *this)

{
  clear();
  FUN_00020d44(this + 0x14);
  return this;
}
