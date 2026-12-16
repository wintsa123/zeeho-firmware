// 功能：判断指向 Aws::Config::Profile 的 void(string const&) 成员函数指针是否非空，供 std::function 的空可调用判断使用。
// 名称：_M_not_empty_function<Aws::Config::Profile,void(std::__cxx11::string_const&)>
// 地址：0x3bd67e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* bool std::_Function_base::_Base_manager<std::_Simple_type_wrapper<void
   (Aws::Config::Profile::*)(std::__cxx11::string const&)>
   >::_M_not_empty_function<Aws::Config::Profile, void (std::__cxx11::string const&)>(void
   (Aws::Config::Profile::*)(std::__cxx11::string const&)) */

bool __thiscall
std::_Function_base::
_Base_manager<std::_Simple_type_wrapper<void(Aws::Config::Profile::*)(std::__cxx11::string_const&)>>
::_M_not_empty_function<Aws::Config::Profile,void(std::__cxx11::string_const&)>
          (_Base_manager<std::_Simple_type_wrapper<void(Aws::Config::Profile::*)(std::__cxx11::string_const&)>>
           *this,_func_void_string_ptr *param_1)

{
  byte bVar1;

  if ((this == (_Base_manager<std::_Simple_type_wrapper<void(Aws::Config::Profile::*)(std::__cxx11::string_const&)>>
                *)0x0) && (((uint)param_1 & 1) == 0)) {
    bVar1 = 1;
  }
  else {
    bVar1 = 0;
  }
  return (bool)(bVar1 ^ 1);
}
