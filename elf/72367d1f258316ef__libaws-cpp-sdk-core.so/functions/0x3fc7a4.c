// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<std::__future_base::_Result<void>*&>
// 地址：0x3fc7a4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<std::__future_base::_Result<void>*&>::type&&
   std::move<std::__future_base::_Result<void>*&>(std::__future_base::_Result<void>*&) */

type * std::move<std::__future_base::_Result<void>*&>(_Result **param_1)

{
  return (type *)param_1;
}
