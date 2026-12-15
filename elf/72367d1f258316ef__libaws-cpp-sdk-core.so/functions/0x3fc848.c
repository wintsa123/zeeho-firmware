// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<std::__future_base::_State_baseV2*&>
// 地址：0x3fc848
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<std::__future_base::_State_baseV2*&>::type&&
   std::move<std::__future_base::_State_baseV2*&>(std::__future_base::_State_baseV2*&) */

type * std::move<std::__future_base::_State_baseV2*&>(_State_baseV2 **param_1)

{
  return (type *)param_1;
}
