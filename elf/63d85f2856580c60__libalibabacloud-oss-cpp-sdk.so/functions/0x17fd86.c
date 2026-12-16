// 功能：实现 _M_deleter：处理相关业务逻辑；调用 std::default_delete<std::__future_base::_State_baseV2::_Make_ready>>。
// 名称：_M_deleter
// 地址：0x17fd86
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<std::__future_base::_State_baseV2::_Make_ready,
   std::default_delete<std::__future_base::_State_baseV2::_Make_ready> >::_M_deleter() */

type * __thiscall
std::
__uniq_ptr_impl<std::__future_base::_State_baseV2::_Make_ready,std::default_delete<std::__future_base::_State_baseV2::_Make_ready>>
::_M_deleter(__uniq_ptr_impl<std::__future_base::_State_baseV2::_Make_ready,std::default_delete<std::__future_base::_State_baseV2::_Make_ready>>
             *this)

{
  type *ptVar1;

  ptVar1 = get<1u,std::__future_base::_State_baseV2::_Make_ready*,std::default_delete<std::__future_base::_State_baseV2::_Make_ready>>
                     ((tuple *)this);
  return ptVar1;
}
