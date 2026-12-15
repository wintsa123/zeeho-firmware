// 功能：通过过程链接表转发对 std::__niter_wrap 的调用。
// 名称：__niter_wrap<AlibabaCloud::OSS::Part*>
// 地址：0x16afa4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Part * std::__niter_wrap<AlibabaCloud::OSS::Part*>(Part **param_1,Part *param_2)

{
  Part *pPVar1;

  pPVar1 = __niter_wrap<AlibabaCloud::OSS::Part*>(param_1,param_2);
  return pPVar1;
}
