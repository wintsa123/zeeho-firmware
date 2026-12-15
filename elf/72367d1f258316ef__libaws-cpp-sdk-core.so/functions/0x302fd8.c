// 功能：通过过程链接表转发对 std::__niter_base 的调用。
// 名称：__niter_base<Aws::Endpoint::EndpointParameter*>
// 地址：0x302fd8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EndpointParameter * std::__niter_base<Aws::Endpoint::EndpointParameter*>(EndpointParameter *param_1)

{
  EndpointParameter *pEVar1;

  pEVar1 = __niter_base<Aws::Endpoint::EndpointParameter*>(param_1);
  return pEVar1;
}
