// 功能：_Function_handler：调用所包装的可调用对象。
// 名称：_M_invoke
// 地址：0x3bd848
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Function_handler<std::__cxx11::string const& (Aws::Config::Profile const&),
   std::__cxx11::string const& (Aws::Config::Profile::*)() const>::_M_invoke(std::_Any_data const&,
   Aws::Config::Profile const&) */

undefined4
std::
_Function_handler<std::__cxx11::string_const&(Aws::Config::Profile_const&),std::__cxx11::string_const&(Aws::Config::Profile::*)()const>
::_M_invoke(_Any_data *param_1,Profile *param_2)

{
  _func_string_ptr *p_Var1;
  Profile *pPVar2;
  undefined4 uVar3;

  p_Var1 = (_func_string_ptr *)
           _Function_base::
           _Base_manager<std::_Simple_type_wrapper<std::__cxx11::string_const&(Aws::Config::Profile::*)()const>>
           ::_M_get_pointer(param_1);
  pPVar2 = forward<Aws::Config::Profile_const&>((type *)param_2);
  uVar3 = __invoke<std::__cxx11::string_const&(Aws::Config::Profile::*&)()const,Aws::Config::Profile_const&>
                    (p_Var1,pPVar2);
  return uVar3;
}
