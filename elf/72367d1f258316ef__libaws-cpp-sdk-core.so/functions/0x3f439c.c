// 功能：调用 _S_nothrow_relocate 并返回其结果。
// 名称：_S_use_relocate
// 地址：0x3f439c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::Crt::basic_string_view<char, std::char_traits<char> >,
   Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char, std::char_traits<char> > >
   >::_S_use_relocate() */

undefined4
std::
vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
::_S_use_relocate(void)

{
  undefined4 uVar1;

  uVar1 = _S_nothrow_relocate();
  return uVar1;
}
