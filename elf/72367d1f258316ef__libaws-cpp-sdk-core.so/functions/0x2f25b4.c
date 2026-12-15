// 功能：通过过程链接表转发对 std::_Function_base::_Base_manager::_M_not_empty_function 的调用。
// 名称：_M_not_empty_function<bool(std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string)>
// 地址：0x2f25b4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool std::_Function_base::
     _Base_manager<bool(*)(std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string)>
     ::
     _M_not_empty_function<bool(std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string)>
               (_func_bool_string_ptr_string_ptr_string *param_1)

{
  bool bVar1;

  bVar1 = _M_not_empty_function<bool(std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string)>
                    (param_1);
  return bVar1;
}
