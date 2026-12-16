// 功能：通过过程链接表转发对 std::__niter_base 的调用。
// 名称：__niter_base<AlibabaCloud::OSS::ObjectIdentifier*>
// 地址：0x15b0b0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ObjectIdentifier *
std::__niter_base<AlibabaCloud::OSS::ObjectIdentifier*>(ObjectIdentifier *param_1)

{
  ObjectIdentifier *pOVar1;

  pOVar1 = __niter_base<AlibabaCloud::OSS::ObjectIdentifier*>(param_1);
  return pOVar1;
}
