// 功能：构造 FontEngineCache 对象。
// 名称：FontEngineCache
// 地址：0x41b18322
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEngine::FontEngineCache::FontEngineCache() */

void __thiscall QTextEngine::FontEngineCache::FontEngineCache(FontEngineCache *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0xffffffff;
  *(undefined4 *)(this + 0xc) = 0xffffffff;
  *(undefined4 *)(this + 0x10) = 0xffffffff;
  return;
}
