// 功能：__normal_iterator：执行递增操作。
// 名称：operator++
// 地址：0x3b36ce
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::Crt::basic_string_view<char, std::char_traits<char> > const*,
   std::vector<Aws::Crt::basic_string_view<char, std::char_traits<char> >,
   Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char, std::char_traits<char> > > >
   >::TEMPNAMEPLACEHOLDERVALUE() */

__normal_iterator<Aws::Crt::basic_string_view<char,std::char_traits<char>>const*,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::Crt::basic_string_view<char,std::char_traits<char>>const*,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>
::operator++(__normal_iterator<Aws::Crt::basic_string_view<char,std::char_traits<char>>const*,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>
             *this)

{
  *(int *)this = *(int *)this + 8;
  return this;
}
