// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<std::ostream*&>
// 地址：0x3cf0d8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<std::ostream*&>::type&& std::move<std::ostream*&>(std::ostream*&) */

type * std::move<std::ostream*&>(ostream **param_1)

{
  return (type *)param_1;
}
