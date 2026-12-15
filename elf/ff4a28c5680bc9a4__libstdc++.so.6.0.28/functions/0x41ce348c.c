// 功能：析构 stdio_sync_filebuf 对象。
// 名称：~stdio_sync_filebuf
// 地址：0x41ce348c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::stdio_sync_filebuf<char, std::char_traits<char> >::~stdio_sync_filebuf() */

stdio_sync_filebuf<char,std::char_traits<char>> * __thiscall
__gnu_cxx::stdio_sync_filebuf<char,std::char_traits<char>>::~stdio_sync_filebuf
          (stdio_sync_filebuf<char,std::char_traits<char>> *this)

{
  *(undefined ***)this = &PTR__streambuf_41d669ac;
  std::locale::~locale((locale *)(this + 0x1c));
  operator_delete(this);
  return this;
}
