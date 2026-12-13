// 功能：析构 QFontEngineFT 对象。
// 名称：~QFontEngineFT
// 地址：0x1e992
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

/* QFontEngineFT::~QFontEngineFT() */

QFontEngineFT * __thiscall QFontEngineFT::~QFontEngineFT(QFontEngineFT *this)

{
  int iVar1;

  *(undefined ***)this = &PTR__QFontEngineFT_00033bc0;
  if (*(int *)(this + 0x88) != 0) {
    FUN_0001e8e0(*(int *)(this + 0x88),this + 0x4e0);
  }
  FUN_0001d218(this + 0x4e0);
  QGlyphSet::~QGlyphSet((QGlyphSet *)(this + 0xc4));
  iVar1 = FUN_0001acb6(*(undefined4 *)(this + 0xc0));
  if (iVar1 == 0) {
    FUN_0001e834(*(undefined4 *)(this + 0xc0));
  }
  QFontEngine::~QFontEngine((QFontEngine *)this);
  return this;
}
