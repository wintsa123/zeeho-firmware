// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<AlibabaCloud::OSS::CompleteMultipartUploadResult>
// 地址：0x16174c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CompleteMultipartUploadResult *
std::forward<AlibabaCloud::OSS::CompleteMultipartUploadResult>(type *param_1)

{
  CompleteMultipartUploadResult *pCVar1;

  pCVar1 = forward<AlibabaCloud::OSS::CompleteMultipartUploadResult>(param_1);
  return pCVar1;
}
