// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<std::_Any_data&>
// 地址：0x3139ae
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<std::_Any_data&>::type&& std::move<std::_Any_data&>(std::_Any_data&) */

type * std::move<std::_Any_data&>(_Any_data *param_1)

{
  return (type *)param_1;
}
