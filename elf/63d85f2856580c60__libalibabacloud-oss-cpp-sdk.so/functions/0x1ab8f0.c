// 功能：构造 pair 对象。
// 名称：pair<std::pair<std::__cxx11::string,std::__cxx11::string>,true>
// 地址：0x1ab8f0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::pair<std::pair<std::__cxx11::string, std::__cxx11::string >, std::map<std::__cxx11::string,
   std::__cxx11::string, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > > >
   >::pair<std::pair<std::__cxx11::string, std::__cxx11::string >,
   true>(std::pair<std::__cxx11::string, std::__cxx11::string >&&, std::map<std::__cxx11::string,
   std::__cxx11::string, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > > > const&) */

pair<std::pair<std::__cxx11::string,std::__cxx11::string>,std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>>
* __thiscall
std::
pair<std::pair<std::__cxx11::string,std::__cxx11::string>,std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>>
::pair<std::pair<std::__cxx11::string,std::__cxx11::string>,true>
          (pair<std::pair<std::__cxx11::string,std::__cxx11::string>,std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>>
           *this,pair *param_1,map *param_2)

{
  pair *ppVar1;

  ppVar1 = forward<std::pair<std::__cxx11::string,std::__cxx11::string>>((type *)param_1);
  pair<std::__cxx11::string,std::__cxx11::string>::pair
            ((pair<std::__cxx11::string,std::__cxx11::string> *)this,ppVar1);
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0x30),param_2);
  return this;
}
