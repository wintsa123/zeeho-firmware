// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<bool(*&)(std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string)>
// 地址：0x3b8e84
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<bool (*&)(std::__cxx11::string const&, std::__cxx11::string const&,
   std::__cxx11::string)>::type&& std::move<bool (*&)(std::__cxx11::string const&,
   std::__cxx11::string const&, std::__cxx11::string)>(bool (*&)(std::__cxx11::string const&,
   std::__cxx11::string const&, std::__cxx11::string)) */

type * std::
       move<bool(*&)(std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string)>
                 (_func_bool_string_ptr_string_ptr_string *param_1)

{
  return (type *)param_1;
}
