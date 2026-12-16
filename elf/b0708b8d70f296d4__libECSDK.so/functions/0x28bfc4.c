// 功能：析构 stdio_filebuf 对象。
// 名称：~stdio_filebuf
// 地址：0x28bfc4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::stdio_filebuf<char, std::char_traits<char> >::~stdio_filebuf() */

stdio_filebuf<char,std::char_traits<char>> * __thiscall
__gnu_cxx::stdio_filebuf<char,std::char_traits<char>>::~stdio_filebuf
          (stdio_filebuf<char,std::char_traits<char>> *this)

{
  *(undefined ***)this = &PTR__filebuf_00327a14;
  std::filebuf::close((filebuf *)this);
  std::__basic_file<char>::~__basic_file((__basic_file<char> *)(this + 0x38));
  *(undefined ***)this = &PTR__streambuf_00328858;
  std::locale::~locale((locale *)(this + 0x1c));
  return this;
}
