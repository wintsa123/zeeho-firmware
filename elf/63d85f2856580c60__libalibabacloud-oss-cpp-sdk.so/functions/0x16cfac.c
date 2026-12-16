// 功能：通过过程链接表转发对 std::__niter_base 的调用。
// 名称：__niter_base<AlibabaCloud::OSS::LifeCycleTransition*>
// 地址：0x16cfac
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

LifeCycleTransition *
std::__niter_base<AlibabaCloud::OSS::LifeCycleTransition*>(LifeCycleTransition *param_1)

{
  LifeCycleTransition *pLVar1;

  pLVar1 = __niter_base<AlibabaCloud::OSS::LifeCycleTransition*>(param_1);
  return pLVar1;
}
