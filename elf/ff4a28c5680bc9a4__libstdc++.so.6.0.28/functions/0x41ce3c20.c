// 功能：构造 stdio_sync_filebuf 对象。
// 名称：stdio_sync_filebuf
// 地址：0x41ce3c20
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::stdio_sync_filebuf<wchar_t, std::char_traits<wchar_t> >::stdio_sync_filebuf(_IO_FILE*)
    */

stdio_sync_filebuf<wchar_t,std::char_traits<wchar_t>> * __thiscall
__gnu_cxx::stdio_sync_filebuf<wchar_t,std::char_traits<wchar_t>>::stdio_sync_filebuf
          (stdio_sync_filebuf<wchar_t,std::char_traits<wchar_t>> *this,_IO_FILE *param_1)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__wstreambuf_41d669ec;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  std::locale::locale((locale *)(this + 0x1c));
  *(_IO_FILE **)(this + 0x20) = param_1;
  *(undefined4 *)(this + 0x24) = 0xffffffff;
  *(undefined ***)this = &PTR__stdio_sync_filebuf_41d65850;
  return this;
}
