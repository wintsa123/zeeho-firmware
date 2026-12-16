// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<Aws::Crt::Endpoints::ResolutionOutcome>
// 地址：0x2f9fb8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ResolutionOutcome * std::forward<Aws::Crt::Endpoints::ResolutionOutcome>(type *param_1)

{
  ResolutionOutcome *pRVar1;

  pRVar1 = forward<Aws::Crt::Endpoints::ResolutionOutcome>(param_1);
  return pRVar1;
}
