// 功能：调用 _S_do_relocate 并返回其结果。
// 名称：_S_relocate
// 地址：0x3f4b58
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::Crt::basic_string_view<char, std::char_traits<char> >,
   Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char, std::char_traits<char> > >
   >::_S_relocate(Aws::Crt::basic_string_view<char, std::char_traits<char> >*,
   Aws::Crt::basic_string_view<char, std::char_traits<char> >*, Aws::Crt::basic_string_view<char,
   std::char_traits<char> >*, Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,
   std::char_traits<char> > >&) */

undefined4
std::
vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
::_S_relocate(basic_string_view *param_1,basic_string_view *param_2,basic_string_view *param_3,
             StlAllocator *param_4)

{
  undefined4 uVar1;

  uVar1 = _S_do_relocate(param_1,param_2,param_3,param_4);
  return uVar1;
}
