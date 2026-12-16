// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<AlibabaCloud::OSS::UploadPartCopyRequest_const&>
// 地址：0x16537c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UploadPartCopyRequest * std::forward<AlibabaCloud::OSS::UploadPartCopyRequest_const&>(type *param_1)

{
  UploadPartCopyRequest *pUVar1;

  pUVar1 = forward<AlibabaCloud::OSS::UploadPartCopyRequest_const&>(param_1);
  return pUVar1;
}
