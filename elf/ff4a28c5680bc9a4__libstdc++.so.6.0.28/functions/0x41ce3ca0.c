// 功能：stdio_sync_filebuf：执行赋值操作。
// 名称：operator=
// 地址：0x41ce3ca0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::stdio_sync_filebuf<wchar_t, std::char_traits<wchar_t>
   >::TEMPNAMEPLACEHOLDERVALUE(__gnu_cxx::stdio_sync_filebuf<wchar_t, std::char_traits<wchar_t> >&&)
    */

stdio_sync_filebuf<wchar_t,std::char_traits<wchar_t>> * __thiscall
__gnu_cxx::stdio_sync_filebuf<wchar_t,std::char_traits<wchar_t>>::operator=
          (stdio_sync_filebuf<wchar_t,std::char_traits<wchar_t>> *this,stdio_sync_filebuf *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  std::wstreambuf::operator=((wstreambuf *)this,(wstreambuf *)param_1);
  uVar1 = *(undefined4 *)(param_1 + 0x20);
  uVar2 = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(this + 0x20) = uVar1;
  *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
  *(undefined4 *)(this + 0x24) = uVar2;
  return this;
}
