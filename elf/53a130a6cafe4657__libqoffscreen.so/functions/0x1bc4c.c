// 功能：析构 Glyph 对象。
// 名称：~Glyph
// 地址：0x1bc4c
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* QFontEngineFT::Glyph::~Glyph() */

Glyph * __thiscall QFontEngineFT::Glyph::~Glyph(Glyph *this)

{
  if (*(void **)(this + 8) != (void *)0x0) {
    operator_delete__(*(void **)(this + 8));
  }
  return this;
}
