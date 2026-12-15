// 功能：通过过程链接表转发对 QFontEngine::harfbuzzFace 的调用。
// 名称：harfbuzzFace
// 地址：0x18058
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QFontEngine::harfbuzzFace(void)

{
  harfbuzzFace();
  return;
}
