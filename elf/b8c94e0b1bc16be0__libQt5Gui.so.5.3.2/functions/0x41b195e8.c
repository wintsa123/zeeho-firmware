// 功能：QTextEngine：重置 FontEngineCache。
// 名称：resetFontEngineCache
// 地址：0x41b195e8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEngine::resetFontEngineCache() */

void __thiscall QTextEngine::resetFontEngineCache(QTextEngine *this)

{
  FUN_41b195cc(*(undefined4 *)(this + 4));
  FUN_41b195cc(*(undefined4 *)(this + 8));
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0xffffffff;
  *(undefined4 *)(this + 0x10) = 0xffffffff;
  *(undefined4 *)(this + 0x14) = 0xffffffff;
  return;
}
