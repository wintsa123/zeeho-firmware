// 功能：原样返回传入的 param_2。
// 名称：__niter_wrap<AlibabaCloud::OSS::Part*>
// 地址：0x1dd496
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::Part* std::__niter_wrap<AlibabaCloud::OSS::Part*>(AlibabaCloud::OSS::Part*
   const&, AlibabaCloud::OSS::Part*) */

Part * std::__niter_wrap<AlibabaCloud::OSS::Part*>(Part **param_1,Part *param_2)

{
  return param_2;
}
