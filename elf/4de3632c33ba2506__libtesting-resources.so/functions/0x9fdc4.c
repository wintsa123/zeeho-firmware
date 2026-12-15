// 功能：__gnu_cxx::operator-：计算两个迭代器之间的元素距离。
// 名称：operator-
// 地址：0x9fdc4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<std::pair<char const*, std::__cxx11::string >*,
   std::vector<std::pair<char const*, std::__cxx11::string >, std::allocator<std::pair<char const*,
   std::__cxx11::string > > > >::difference_type
   __gnu_cxx::TEMPNAMEPLACEHOLDERVALUE(__gnu_cxx::__normal_iterator<std::pair<char const*,
   std::__cxx11::string >*, std::vector<std::pair<char const*, std::__cxx11::string >,
   std::allocator<std::pair<char const*, std::__cxx11::string > > > > const&,
   __gnu_cxx::__normal_iterator<std::pair<char const*, std::__cxx11::string >*,
   std::vector<std::pair<char const*, std::__cxx11::string >, std::allocator<std::pair<char const*,
   std::__cxx11::string > > > > const&) */

int __gnu_cxx::operator-(__normal_iterator *param_1,__normal_iterator *param_2)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)__normal_iterator<std::pair<char_const*,std::__cxx11::string>*,std::vector<std::pair<char_const*,std::__cxx11::string>,std::allocator<std::pair<char_const*,std::__cxx11::string>>>>
                  ::base((__normal_iterator<std::pair<char_const*,std::__cxx11::string>*,std::vector<std::pair<char_const*,std::__cxx11::string>,std::allocator<std::pair<char_const*,std::__cxx11::string>>>>
                          *)param_1);
  iVar2 = *piVar1;
  piVar1 = (int *)__normal_iterator<std::pair<char_const*,std::__cxx11::string>*,std::vector<std::pair<char_const*,std::__cxx11::string>,std::allocator<std::pair<char_const*,std::__cxx11::string>>>>
                  ::base((__normal_iterator<std::pair<char_const*,std::__cxx11::string>*,std::vector<std::pair<char_const*,std::__cxx11::string>,std::allocator<std::pair<char_const*,std::__cxx11::string>>>>
                          *)param_2);
  return (iVar2 - *piVar1 >> 2) * -0x49249249;
}
