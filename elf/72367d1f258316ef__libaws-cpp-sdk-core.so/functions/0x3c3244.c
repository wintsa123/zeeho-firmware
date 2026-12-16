// 功能：_Base_manager：取得内部指针。
// 名称：_M_get_pointer
// 地址：0x3c3244
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_Base_manager<bool (*)(std::__cxx11::string const&, std::__cxx11::string
   const&, std::__cxx11::string)>::_M_get_pointer(std::_Any_data const&) */

bool std::_Function_base::
     _Base_manager<bool(*)(std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string)>
     ::_M_get_pointer(_Any_data *param_1)

{
  bool bVar1;

  bVar1 = __const_std___Any_data___M_access<bool(*)(std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string)>__const_
                    (param_1);
  bVar1 = __const_std____addressof<bool(*const)(std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string)>_bool__const___std____cxx11__string_const__std____cxx11__string_const__std____cxx11__string___
                    (bVar1);
  return bVar1;
}
