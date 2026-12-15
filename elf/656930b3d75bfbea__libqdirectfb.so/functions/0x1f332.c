// 功能：析构 QFontEngineFT 对象。
// 名称：~QFontEngineFT
// 地址：0x1f332
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

/* QFontEngineFT::~QFontEngineFT() */

QFontEngineFT * __thiscall QFontEngineFT::~QFontEngineFT(QFontEngineFT *this)

{
  int iVar1;

  *(undefined ***)this = &PTR__QFontEngineFT_00033d64;
  if (*(int *)(this + 0x88) != 0) {
    FUN_0001f280(*(int *)(this + 0x88),this + 0x4e0);
  }
  FUN_0001dba4(this + 0x4e0);
  QGlyphSet::~QGlyphSet((QGlyphSet *)(this + 0xc4));
  iVar1 = FUN_0001a094(*(undefined4 *)(this + 0xc0));
  if (iVar1 == 0) {
    FUN_0001f1d4(*(undefined4 *)(this + 0xc0));
  }
  QFontEngine::~QFontEngine((QFontEngine *)this);
  return this;
}
