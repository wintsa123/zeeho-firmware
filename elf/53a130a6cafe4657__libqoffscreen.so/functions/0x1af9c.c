// 功能：QFontEngineFT：设置 DefaultHintStyle。
// 名称：setDefaultHintStyle
// 地址：0x1af9c
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* QFontEngineFT::setDefaultHintStyle(QFontEngine::HintStyle) */

void __thiscall QFontEngineFT::setDefaultHintStyle(QFontEngineFT *this,undefined4 param_2)

{
  *(undefined4 *)(this + 0x90) = param_2;
  return;
}
