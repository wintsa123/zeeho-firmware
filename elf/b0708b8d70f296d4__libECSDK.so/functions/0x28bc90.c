// 功能：析构 stdio_sync_filebuf 对象。
// 名称：~stdio_sync_filebuf
// 地址：0x28bc90
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::stdio_sync_filebuf<wchar_t, std::char_traits<wchar_t> >::~stdio_sync_filebuf() */

stdio_sync_filebuf<wchar_t,std::char_traits<wchar_t>> * __thiscall
__gnu_cxx::stdio_sync_filebuf<wchar_t,std::char_traits<wchar_t>>::~stdio_sync_filebuf
          (stdio_sync_filebuf<wchar_t,std::char_traits<wchar_t>> *this)

{
  *(undefined ***)this = &PTR__wstreambuf_00328898;
  std::locale::~locale((locale *)(this + 0x1c));
  operator_delete(this);
  return this;
}
