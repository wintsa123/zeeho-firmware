// 功能：构造 stdio_sync_filebuf 对象。
// 名称：stdio_sync_filebuf
// 地址：0x41ce3c68
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::stdio_sync_filebuf<wchar_t, std::char_traits<wchar_t>
   >::stdio_sync_filebuf(__gnu_cxx::stdio_sync_filebuf<wchar_t, std::char_traits<wchar_t> >&&) */

stdio_sync_filebuf<wchar_t,std::char_traits<wchar_t>> * __thiscall
__gnu_cxx::stdio_sync_filebuf<wchar_t,std::char_traits<wchar_t>>::stdio_sync_filebuf
          (stdio_sync_filebuf<wchar_t,std::char_traits<wchar_t>> *this,stdio_sync_filebuf *param_1)

{
  undefined4 uVar1;

  std::wstreambuf::wstreambuf((wstreambuf *)this,(wstreambuf *)param_1);
  uVar1 = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined ***)this = &PTR__stdio_sync_filebuf_41d65850;
  *(undefined4 *)(this + 0x24) = uVar1;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
  return this;
}
