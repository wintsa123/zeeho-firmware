// 功能：析构 QFontEngineFT 对象。
// 名称：~QFontEngineFT
// 地址：0x1c5b2
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* QFontEngineFT::~QFontEngineFT() */

QFontEngineFT * __thiscall QFontEngineFT::~QFontEngineFT(QFontEngineFT *this)

{
  int iVar1;

  *(undefined ***)this = &PTR__QFontEngineFT_0002fd7c;
  if (*(int *)(this + 0x88) != 0) {
    FUN_0001c500(*(int *)(this + 0x88),this + 0x4e0);
  }
  FUN_0001ae20(this + 0x4e0);
  QGlyphSet::~QGlyphSet((QGlyphSet *)(this + 0xc4));
  iVar1 = FUN_00019460(*(undefined4 *)(this + 0xc0));
  if (iVar1 == 0) {
    FUN_0001c454(*(undefined4 *)(this + 0xc0));
  }
  QFontEngine::~QFontEngine((QFontEngine *)this);
  return this;
}
