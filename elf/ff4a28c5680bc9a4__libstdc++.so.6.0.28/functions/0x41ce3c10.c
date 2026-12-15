// 功能：实现 fd：处理相关业务逻辑；返回处理结果。
// 名称：fd
// 地址：0x41ce3c10
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::stdio_filebuf<wchar_t, std::char_traits<wchar_t> >::fd() */

void __thiscall
__gnu_cxx::stdio_filebuf<wchar_t,std::char_traits<wchar_t>>::fd
          (stdio_filebuf<wchar_t,std::char_traits<wchar_t>> *this)

{
  std::__basic_file<char>::fd((__basic_file<char> *)(this + 0x38));
  return;
}
