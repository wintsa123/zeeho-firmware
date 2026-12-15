// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<std::unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>&>
// 地址：0x3b2c5a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<std::unordered_map<std::__cxx11::string, std::__cxx11::string,
   std::hash<std::__cxx11::string >, std::equal_to<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > > >&>::type&&
   std::move<std::unordered_map<std::__cxx11::string, std::__cxx11::string,
   std::hash<std::__cxx11::string >, std::equal_to<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > >
   >&>(std::unordered_map<std::__cxx11::string, std::__cxx11::string, std::hash<std::__cxx11::string
   >, std::equal_to<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > >&) */

type * std::
       move<std::unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>&>
                 (unordered_map *param_1)

{
  return (type *)param_1;
}
