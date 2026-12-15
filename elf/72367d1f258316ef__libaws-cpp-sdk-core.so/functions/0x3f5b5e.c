// 功能：equal_to：执行函数调用运算。
// 名称：operator()
// 地址：0x3f5b5e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::equal_to<Aws::Crt::basic_string_view<char, std::char_traits<char> >
   >::TEMPNAMEPLACEHOLDERVALUE(Aws::Crt::basic_string_view<char, std::char_traits<char> > const&,
   Aws::Crt::basic_string_view<char, std::char_traits<char> > const&) const */

bool __thiscall
std::equal_to<Aws::Crt::basic_string_view<char,std::char_traits<char>>>::operator()
          (equal_to<Aws::Crt::basic_string_view<char,std::char_traits<char>>> *this,
          basic_string_view *param_1,basic_string_view *param_2)

{
  bool bVar1;

  bVar1 = Aws::Crt::operator==(param_1,param_2);
  return bVar1;
}
