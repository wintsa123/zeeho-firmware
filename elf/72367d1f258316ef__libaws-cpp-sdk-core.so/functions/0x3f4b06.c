// 功能：计算两个 string_view* 迭代器的元素距离，返回指针差。
// 名称：operator-
// 地址：0x3f4b06
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::Crt::basic_string_view<char, std::char_traits<char> >*,
   std::vector<Aws::Crt::basic_string_view<char, std::char_traits<char> >,
   Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char, std::char_traits<char> > > >
   >::difference_type
   __gnu_cxx::TEMPNAMEPLACEHOLDERVALUE(__gnu_cxx::__normal_iterator<Aws::Crt::basic_string_view<char,
   std::char_traits<char> >*, std::vector<Aws::Crt::basic_string_view<char, std::char_traits<char>
   >, Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char, std::char_traits<char> > > > >
   const&, __gnu_cxx::__normal_iterator<Aws::Crt::basic_string_view<char, std::char_traits<char> >*,
   std::vector<Aws::Crt::basic_string_view<char, std::char_traits<char> >,
   Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char, std::char_traits<char> > > > > const&)
    */

int __gnu_cxx::operator-(__normal_iterator *param_1,__normal_iterator *param_2)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)__normal_iterator<Aws::Crt::basic_string_view<char,std::char_traits<char>>*,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>
                  ::base((__normal_iterator<Aws::Crt::basic_string_view<char,std::char_traits<char>>*,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>
                          *)param_1);
  iVar2 = *piVar1;
  piVar1 = (int *)__normal_iterator<Aws::Crt::basic_string_view<char,std::char_traits<char>>*,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>
                  ::base((__normal_iterator<Aws::Crt::basic_string_view<char,std::char_traits<char>>*,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>
                          *)param_2);
  return iVar2 - *piVar1 >> 3;
}
