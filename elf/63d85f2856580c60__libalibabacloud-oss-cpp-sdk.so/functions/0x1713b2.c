// 功能：实现 AbortMultipartUpload：处理异常、断言或终止执行流程；调用 AlibabaCloud::OSS::OssClient::AbortMultipartUpload、FUN_0017cf3a、FUN_0018eff4，返回处理结果。
// 名称：AbortMultipartUpload
// 地址：0x1713b2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::AbortMultipartUpload(AlibabaCloud::OSS::AbortMultipartUploadRequest
   const&) const */

AbortMultipartUploadRequest *
AlibabaCloud::OSS::OssClient::AbortMultipartUpload(AbortMultipartUploadRequest *param_1)

{
  undefined4 uVar1;
  int in_r1;
  undefined4 in_r2;

  uVar1 = FUN_0017cf3a(in_r1 + 4);
  FUN_0018eff4(param_1,uVar1,in_r2);
  return param_1;
}
