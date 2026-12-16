// 功能：实现 UploadPartCopyCallable：复制、移动或整理数据；调用 AlibabaCloud::OSS::OssEncryptionClient::UploadPartCopyCallable、UploadPartCopyRequest::UploadPartCopyRequest、MultipartUploadCryptoContext::MultipartUploadCryptoContext、FUN_001aefc0、FUN_001ae8ec，读写参数对象字段，返回处理结果。
// 名称：UploadPartCopyCallable
// 地址：0x1ae96e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssEncryptionClient::UploadPartCopyCallable(AlibabaCloud::OSS::UploadPartCopyRequest
   const&, AlibabaCloud::OSS::MultipartUploadCryptoContext const&) const */

UploadPartCopyRequest *
AlibabaCloud::OSS::OssEncryptionClient::UploadPartCopyCallable
          (UploadPartCopyRequest *param_1,MultipartUploadCryptoContext *param_2)

{
  undefined4 uVar1;
  Runnable *pRVar2;
  UploadPartCopyRequest *in_r2;
  MultipartUploadCryptoContext *in_r3;
  undefined1 auStack_268 [8];
  MultipartUploadCryptoContext *local_260 [2];
  UploadPartCopyRequest aUStack_258 [368];
  MultipartUploadCryptoContext aMStack_e8 [184];
  function<void()> afStack_30 [16];
  undefined1 auStack_20 [12];

  local_260[0] = param_2;
  UploadPartCopyRequest::UploadPartCopyRequest(aUStack_258,in_r2);
  MultipartUploadCryptoContext::MultipartUploadCryptoContext(aMStack_e8,in_r3);
  FUN_001aefc0(auStack_268,local_260);
  FUN_001ae8ec(local_260);
  uVar1 = FUN_0017cf3a(param_2 + 4);
  FUN_0017c656(auStack_20,auStack_268);
  FUN_001aeffc(afStack_30,auStack_20);
  pRVar2 = operator_new(0x10);
  Runnable::Runnable(pRVar2,afStack_30);
  FUN_001877ca(uVar1,pRVar2);
  std::function<void()>::~function(afStack_30);
  FUN_001ae934(auStack_20);
  uVar1 = FUN_0017dd86(auStack_268);
  FUN_0017dd9e(param_1,uVar1);
  FUN_0017c610(auStack_268);
  return param_1;
}
