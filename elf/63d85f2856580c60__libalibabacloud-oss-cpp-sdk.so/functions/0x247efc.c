// 功能：实现 operator-：处理相关业务逻辑；调用 __gnu_cxx::TEMPNAMEPLACEHOLDERVALUE、base。
// 名称：operator-
// 地址：0x247efc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<std::pair<char, char>*, std::vector<std::pair<char, char>,
   std::allocator<std::pair<char, char> > > >::difference_type
   __gnu_cxx::TEMPNAMEPLACEHOLDERVALUE(__gnu_cxx::__normal_iterator<std::pair<char, char>*,
   std::vector<std::pair<char, char>, std::allocator<std::pair<char, char> > > > const&,
   __gnu_cxx::__normal_iterator<std::pair<char, char>*, std::vector<std::pair<char, char>,
   std::allocator<std::pair<char, char> > > > const&) */

int __gnu_cxx::operator-(__normal_iterator *param_1,__normal_iterator *param_2)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)__normal_iterator<std::pair<char,char>*,std::vector<std::pair<char,char>,std::allocator<std::pair<char,char>>>>
                  ::base((__normal_iterator<std::pair<char,char>*,std::vector<std::pair<char,char>,std::allocator<std::pair<char,char>>>>
                          *)param_1);
  iVar2 = *piVar1;
  piVar1 = (int *)__normal_iterator<std::pair<char,char>*,std::vector<std::pair<char,char>,std::allocator<std::pair<char,char>>>>
                  ::base((__normal_iterator<std::pair<char,char>*,std::vector<std::pair<char,char>,std::allocator<std::pair<char,char>>>>
                          *)param_2);
  return iVar2 - *piVar1 >> 1;
}
