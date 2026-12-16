// 功能：实现 iter_swap<__gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>,__gnu_cxx::_…：复制、移动或整理数据；调用 __gnu_cxx::__normal_iterator<char*, std::vector<char, std::allocator<char> > > >、__gnu_cxx::__normal_iterator<char*,std::vector<char,std::all…
// 名称：iter_swap<__gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>,__gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>>
// 地址：0x247a58
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::iter_swap<__gnu_cxx::__normal_iterator<char*, std::vector<char, std::allocator<char> >
   >, __gnu_cxx::__normal_iterator<char*, std::vector<char, std::allocator<char> > >
   >(__gnu_cxx::__normal_iterator<char*, std::vector<char, std::allocator<char> > >,
   __gnu_cxx::__normal_iterator<char*, std::vector<char, std::allocator<char> > >) */

void std::
     iter_swap<__gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>,__gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>>
               (undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  char *pcVar2;
  undefined4 local_18;
  undefined4 local_14 [2];

  local_18 = param_2;
  local_14[0] = param_1;
  pcVar1 = (char *)__gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>::
                   operator*((__normal_iterator<char*,std::vector<char,std::allocator<char>>> *)
                             local_14);
  pcVar2 = (char *)__gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>::
                   operator*((__normal_iterator<char*,std::vector<char,std::allocator<char>>> *)
                             &local_18);
  swap<char>(pcVar1,pcVar2);
  return;
}
