// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<AlibabaCloud::OSS::RestoreObjectResult>
// 地址：0x16bab8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RestoreObjectResult * std::forward<AlibabaCloud::OSS::RestoreObjectResult>(type *param_1)

{
  RestoreObjectResult *pRVar1;

  pRVar1 = forward<AlibabaCloud::OSS::RestoreObjectResult>(param_1);
  return pRVar1;
}
