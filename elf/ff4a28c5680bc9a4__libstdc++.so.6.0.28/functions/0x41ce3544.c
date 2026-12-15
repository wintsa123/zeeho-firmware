// 功能：刷新流缓冲区（fflush）。
// 名称：sync
// 地址：0x41ce3544
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::stdio_sync_filebuf<char, std::char_traits<char> >::sync() */

void __thiscall
__gnu_cxx::stdio_sync_filebuf<char,std::char_traits<char>>::sync
          (stdio_sync_filebuf<char,std::char_traits<char>> *this)

{
  fflush(*(FILE **)(this + 0x20));
  return;
}
