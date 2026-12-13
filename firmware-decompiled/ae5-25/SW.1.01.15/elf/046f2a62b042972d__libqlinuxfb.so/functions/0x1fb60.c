// 功能：QFontEngineFT：移除 GlyphFromCache。
// 名称：removeGlyphFromCache
// 地址：0x1fb60
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

/* QFontEngineFT::removeGlyphFromCache(unsigned int) */

void __thiscall QFontEngineFT::removeGlyphFromCache(QFontEngineFT *this,uint param_1)

{
  (*(code *)&LAB_00019b7c)(this + 0xc4,param_1,0);
  return;
}
