// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<Aws::Crt::Endpoints::ResolutionOutcome&>
// 地址：0x3f3b36
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<Aws::Crt::Endpoints::ResolutionOutcome&>::type&&
   std::move<Aws::Crt::Endpoints::ResolutionOutcome&>(Aws::Crt::Endpoints::ResolutionOutcome&) */

type * std::move<Aws::Crt::Endpoints::ResolutionOutcome&>(ResolutionOutcome *param_1)

{
  return (type *)param_1;
}
