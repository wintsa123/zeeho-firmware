// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<AlibabaCloud::OSS::PutObjectResult>
// 地址：0x16dce4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PutObjectResult * std::forward<AlibabaCloud::OSS::PutObjectResult>(type *param_1)

{
  PutObjectResult *pPVar1;

  pPVar1 = forward<AlibabaCloud::OSS::PutObjectResult>(param_1);
  return pPVar1;
}
