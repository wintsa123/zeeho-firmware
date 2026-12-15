// 功能：实现 operator-：处理相关业务逻辑；调用 __gnu_cxx::TEMPNAMEPLACEHOLDERVALUE、base。
// 名称：operator-
// 地址：0x218dd4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<std::thread*, std::vector<std::thread, std::allocator<std::thread> >
   >::difference_type __gnu_cxx::TEMPNAMEPLACEHOLDERVALUE(__gnu_cxx::__normal_iterator<std::thread*,
   std::vector<std::thread, std::allocator<std::thread> > > const&,
   __gnu_cxx::__normal_iterator<std::thread*, std::vector<std::thread, std::allocator<std::thread> >
   > const&) */

int __gnu_cxx::operator-(__normal_iterator *param_1,__normal_iterator *param_2)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)__normal_iterator<std::thread*,std::vector<std::thread,std::allocator<std::thread>>>
                  ::base((__normal_iterator<std::thread*,std::vector<std::thread,std::allocator<std::thread>>>
                          *)param_1);
  iVar2 = *piVar1;
  piVar1 = (int *)__normal_iterator<std::thread*,std::vector<std::thread,std::allocator<std::thread>>>
                  ::base((__normal_iterator<std::thread*,std::vector<std::thread,std::allocator<std::thread>>>
                          *)param_2);
  return iVar2 - *piVar1 >> 2;
}
