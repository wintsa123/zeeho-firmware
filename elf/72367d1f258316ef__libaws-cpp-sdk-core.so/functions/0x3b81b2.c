// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<smithy::components::tracing::Histogram*&>
// 地址：0x3b81b2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<smithy::components::tracing::Histogram*&>::type&&
   std::move<smithy::components::tracing::Histogram*&>(smithy::components::tracing::Histogram*&) */

type * std::move<smithy::components::tracing::Histogram*&>(Histogram **param_1)

{
  return (type *)param_1;
}
