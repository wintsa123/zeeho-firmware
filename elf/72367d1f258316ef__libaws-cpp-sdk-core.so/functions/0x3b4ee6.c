// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>&>
// 地址：0x3b4ee6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string >
   >&>::type&& std::move<std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string >
   >&>(std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > >&) */

type * std::move<std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>&>
                 (vector *param_1)

{
  return (type *)param_1;
}
