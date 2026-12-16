// 功能：stdio_sync_filebuf：执行赋值操作。
// 名称：operator=
// 地址：0x28c210
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::stdio_sync_filebuf<char, std::char_traits<char>
   >::TEMPNAMEPLACEHOLDERVALUE(__gnu_cxx::stdio_sync_filebuf<char, std::char_traits<char> >&&) */

stdio_sync_filebuf<char,std::char_traits<char>> * __thiscall
__gnu_cxx::stdio_sync_filebuf<char,std::char_traits<char>>::operator=
          (stdio_sync_filebuf<char,std::char_traits<char>> *this,stdio_sync_filebuf *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  std::streambuf::operator=((streambuf *)this,(streambuf *)param_1);
  uVar1 = *(undefined4 *)(param_1 + 0x20);
  uVar2 = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(this + 0x20) = uVar1;
  *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
  *(undefined4 *)(this + 0x24) = uVar2;
  return this;
}
