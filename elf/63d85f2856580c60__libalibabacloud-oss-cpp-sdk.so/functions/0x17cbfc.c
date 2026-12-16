// 功能：析构 unique_ptr 对象。
// 名称：~unique_ptr
// 地址：0x17cbfc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<std::__future_base::_State_baseV2::_Make_ready,
   std::default_delete<std::__future_base::_State_baseV2::_Make_ready> >::~unique_ptr() */

unique_ptr<std::__future_base::_State_baseV2::_Make_ready,std::default_delete<std::__future_base::_State_baseV2::_Make_ready>>
* __thiscall
std::
unique_ptr<std::__future_base::_State_baseV2::_Make_ready,std::default_delete<std::__future_base::_State_baseV2::_Make_ready>>
::~unique_ptr(unique_ptr<std::__future_base::_State_baseV2::_Make_ready,std::default_delete<std::__future_base::_State_baseV2::_Make_ready>>
              *this)

{
  _Make_ready **pp_Var1;
  default_delete<std::__future_base::_State_baseV2::_Make_ready> *this_00;
  type *ptVar2;

  pp_Var1 = (_Make_ready **)
            __uniq_ptr_impl<std::__future_base::_State_baseV2::_Make_ready,std::default_delete<std::__future_base::_State_baseV2::_Make_ready>>
            ::_M_ptr((__uniq_ptr_impl<std::__future_base::_State_baseV2::_Make_ready,std::default_delete<std::__future_base::_State_baseV2::_Make_ready>>
                      *)this);
  if (*pp_Var1 != (_Make_ready *)0x0) {
    this_00 = (default_delete<std::__future_base::_State_baseV2::_Make_ready> *)get_deleter(this);
    ptVar2 = move<std::__future_base::_State_baseV2::_Make_ready*&>(pp_Var1);
    default_delete<std::__future_base::_State_baseV2::_Make_ready>::operator()
              (this_00,*(_Make_ready **)ptVar2);
  }
  *pp_Var1 = (_Make_ready *)0x0;
  return this;
}
