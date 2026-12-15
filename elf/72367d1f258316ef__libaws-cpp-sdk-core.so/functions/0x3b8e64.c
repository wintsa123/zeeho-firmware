// 功能：返回表达式 param_1 != (_func_bool_string_ptr_string_ptr_string *)0x0 的值。
// 名称：_M_not_empty_function<bool(std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string)>
// 地址：0x3b8e64
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* bool std::_Function_base::_Base_manager<bool (*)(std::__cxx11::string const&,
   std::__cxx11::string const&, std::__cxx11::string)>::_M_not_empty_function<bool
   (std::__cxx11::string const&, std::__cxx11::string const&, std::__cxx11::string)>(bool
   (*)(std::__cxx11::string const&, std::__cxx11::string const&, std::__cxx11::string)) */

bool std::_Function_base::
     _Base_manager<bool(*)(std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string)>
     ::
     _M_not_empty_function<bool(std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string)>
               (_func_bool_string_ptr_string_ptr_string *param_1)

{
  return param_1 != (_func_bool_string_ptr_string_ptr_string *)0x0;
}
