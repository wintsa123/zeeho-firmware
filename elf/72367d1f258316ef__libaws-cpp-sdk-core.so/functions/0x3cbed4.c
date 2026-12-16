// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<Aws::Utils::Threading::Executor*&>
// 地址：0x3cbed4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<Aws::Utils::Threading::Executor*&>::type&&
   std::move<Aws::Utils::Threading::Executor*&>(Aws::Utils::Threading::Executor*&) */

type * std::move<Aws::Utils::Threading::Executor*&>(Executor **param_1)

{
  return (type *)param_1;
}
