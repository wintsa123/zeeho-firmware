// 功能：析构 stdio_filebuf 对象。
// 名称：~stdio_filebuf
// 地址：0x41ce38a0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::stdio_filebuf<char, std::char_traits<char> >::~stdio_filebuf() */

stdio_filebuf<char,std::char_traits<char>> * __thiscall
__gnu_cxx::stdio_filebuf<char,std::char_traits<char>>::~stdio_filebuf
          (stdio_filebuf<char,std::char_traits<char>> *this)

{
  ~stdio_filebuf(this);
  operator_delete(this);
  return this;
}
