// 功能：通过过程链接表转发对 QFontEngine::setGlyphCache 的调用。
// 名称：setGlyphCache
// 地址：0x41ac8c34
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QFontEngine::setGlyphCache(QFontEngine *this,void *param_1,QFontEngineGlyphCache *param_2)

{
  setGlyphCache(this,param_1,param_2);
  return;
}
