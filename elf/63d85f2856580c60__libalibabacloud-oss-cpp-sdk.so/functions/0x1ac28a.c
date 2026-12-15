// 功能：实现 _S_do_relocate：处理相关业务逻辑；调用 std::pair<std::__cxx11::string_const,std::__cxx11::string>>>>>>。
// 名称：_S_do_relocate
// 地址：0x1ac28a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<std::pair<std::pair<std::__cxx11::string, std::__cxx11::string >,
   std::map<std::__cxx11::string, std::__cxx11::string, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > > > >,
   std::allocator<std::pair<std::pair<std::__cxx11::string, std::__cxx11::string >,
   std::map<std::__cxx11::string, std::__cxx11::string, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > > > > >
   >::_S_do_relocate(std::pair<std::pair<std::__cxx11::string, std::__cxx11::string >,
   std::map<std::__cxx11::string, std::__cxx11::string, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > > > >*,
   std::pair<std::pair<std::__cxx11::string, std::__cxx11::string >, std::map<std::__cxx11::string,
   std::__cxx11::string, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > > > >*,
   std::pair<std::pair<std::__cxx11::string, std::__cxx11::string >, std::map<std::__cxx11::string,
   std::__cxx11::string, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > > > >*,
   std::allocator<std::pair<std::pair<std::__cxx11::string, std::__cxx11::string >,
   std::map<std::__cxx11::string, std::__cxx11::string, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > > > > >&,
   std::integral_constant<bool, true>) */

pair * std::
       vector<std::pair<std::pair<std::__cxx11::string,std::__cxx11::string>,std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>>,std::allocator<std::pair<std::pair<std::__cxx11::string,std::__cxx11::string>,std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>>>>
       ::_S_do_relocate(pair *param_1,pair *param_2,pair *param_3,allocator *param_4)

{
  pair *ppVar1;

  ppVar1 = __relocate_a<std::pair<std::pair<std::__cxx11::string,std::__cxx11::string>,std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>>*,std::pair<std::pair<std::__cxx11::string,std::__cxx11::string>,std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>>*,std::allocator<std::pair<std::pair<std::__cxx11::string,std::__cxx11::string>,std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>>>>
                     (param_1,param_2,param_3,param_4);
  return ppVar1;
}
