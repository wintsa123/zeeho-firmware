// 功能：QFontEngineFT：移除 GlyphFromCache。
// 名称：removeGlyphFromCache
// 地址：0x1d780
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* QFontEngineFT::removeGlyphFromCache(unsigned int) */

void __thiscall QFontEngineFT::removeGlyphFromCache(QFontEngineFT *this,uint param_1)

{
  (*(code *)&LAB_00018a08)(this + 0xc4,param_1,0);
  return;
}
