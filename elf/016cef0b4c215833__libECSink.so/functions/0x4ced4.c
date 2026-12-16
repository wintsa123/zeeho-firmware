// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<ECIntegration*>
// 地址：0x4ced4
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ECIntegration ** std::forward<ECIntegration*>(type *param_1)

{
  ECIntegration **ppEVar1;

  ppEVar1 = forward<ECIntegration*>(param_1);
  return ppEVar1;
}
