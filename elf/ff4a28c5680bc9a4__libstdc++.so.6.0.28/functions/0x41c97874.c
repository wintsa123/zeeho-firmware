// 功能：通过过程链接表转发对 __gnu_cxx::stdio_filebuf::~stdio_filebuf 的调用。
// 名称：~stdio_filebuf
// 地址：0x41c97874
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::stdio_filebuf<wchar_t,std::char_traits<wchar_t>>::~stdio_filebuf
          (stdio_filebuf<wchar_t,std::char_traits<wchar_t>> *this)

{
  ~stdio_filebuf(this);
  return;
}
