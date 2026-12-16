// 功能：析构 stdio_filebuf 对象。
// 名称：~stdio_filebuf
// 地址：0x41ce37fc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::stdio_filebuf<wchar_t, std::char_traits<wchar_t> >::~stdio_filebuf() */

stdio_filebuf<wchar_t,std::char_traits<wchar_t>> * __thiscall
__gnu_cxx::stdio_filebuf<wchar_t,std::char_traits<wchar_t>>::~stdio_filebuf
          (stdio_filebuf<wchar_t,std::char_traits<wchar_t>> *this)

{
  *(undefined ***)this = &PTR__wfilebuf_41d65b30;
  std::wfilebuf::close((wfilebuf *)this);
  std::__basic_file<char>::~__basic_file((__basic_file<char> *)(this + 0x38));
  *(undefined ***)this = &PTR__wstreambuf_41d669ec;
  std::locale::~locale((locale *)(this + 0x1c));
  return this;
}
