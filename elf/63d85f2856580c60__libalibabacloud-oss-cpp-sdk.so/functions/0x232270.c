// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<std::__detail::_State<char>&>
// 地址：0x232270
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<std::__detail::_State<char>&>::type&&
   std::move<std::__detail::_State<char>&>(std::__detail::_State<char>&) */

type * std::move<std::__detail::_State<char>&>(_State *param_1)

{
  return (type *)param_1;
}
