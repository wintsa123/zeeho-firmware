// 功能：构造 QGlyphSet 对象。
// 名称：QGlyphSet
// 地址：0x1bf5c
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* QFontEngineFT::QGlyphSet::QGlyphSet() */

QGlyphSet * __thiscall QFontEngineFT::QGlyphSet::QGlyphSet(QGlyphSet *this)

{
  this[0x10] = (QGlyphSet)0x0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 **)(this + 0x14) = &QHashData::shared_null;
  *(undefined4 *)this = 0x10000;
  *(undefined4 *)(this + 0xc) = 0x10000;
  memset(this + 0x18,0,0x400);
  *(undefined4 *)(this + 0x418) = 0;
  return this;
}
