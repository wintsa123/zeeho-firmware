// 功能：通过过程链接表转发对 std::__niter_base 的调用。
// 名称：__niter_base<std::shared_ptr<OALServiceBase>*>
// 地址：0x4bf2c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

shared_ptr * std::__niter_base<std::shared_ptr<OALServiceBase>*>(shared_ptr *param_1)

{
  shared_ptr *psVar1;

  psVar1 = __niter_base<std::shared_ptr<OALServiceBase>*>(param_1);
  return psVar1;
}
