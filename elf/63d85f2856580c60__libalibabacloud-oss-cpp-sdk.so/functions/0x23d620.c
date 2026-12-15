// 功能：实现 unique<__gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>>：处理相关业务逻辑；调用 __gnu_cxx::__normal_iterator<char*, std::vector<char, std::allocator<char> > > >、__gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>>、FU…
// 名称：unique<__gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>>
// 地址：0x23d620
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<char*, std::vector<char, std::allocator<char> > >
   std::unique<__gnu_cxx::__normal_iterator<char*, std::vector<char, std::allocator<char> > >
   >(__gnu_cxx::__normal_iterator<char*, std::vector<char, std::allocator<char> > >,
   __gnu_cxx::__normal_iterator<char*, std::vector<char, std::allocator<char> > >) */

undefined4
std::unique<__gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>>
          (undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  FUN_0022df26();
  uVar1 = FUN_00240c3a(param_1,param_2);
  return uVar1;
}
