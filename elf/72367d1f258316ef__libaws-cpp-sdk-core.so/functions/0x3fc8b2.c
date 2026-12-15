// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<std::__future_base::_State_baseV2::_Setter<void,void>&>
// 地址：0x3fc8b2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<std::__future_base::_State_baseV2::_Setter<void, void>&>::type&&
   std::move<std::__future_base::_State_baseV2::_Setter<void,
   void>&>(std::__future_base::_State_baseV2::_Setter<void, void>&) */

type * std::move<std::__future_base::_State_baseV2::_Setter<void,void>&>(_Setter *param_1)

{
  return (type *)param_1;
}
