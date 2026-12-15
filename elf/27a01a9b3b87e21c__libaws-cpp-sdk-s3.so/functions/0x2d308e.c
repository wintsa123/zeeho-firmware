// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<std::__future_base::_State_baseV2::_Make_ready*&>
// 地址：0x2d308e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<std::__future_base::_State_baseV2::_Make_ready*&>::type&&
   std::move<std::__future_base::_State_baseV2::_Make_ready*&>(std::__future_base::_State_baseV2::_Make_ready*&)
    */

type * std::move<std::__future_base::_State_baseV2::_Make_ready*&>(_Make_ready **param_1)

{
  return (type *)param_1;
}
