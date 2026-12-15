// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::UploadPartCopyRequest::UploadPartCopyRequest、FUN_0017daaa、AlibabaCloud::OSS::MultipartUploadCryptoContext::MultipartUploadCryptoContext、shared_ptr，读写参数对象字段，返回处理结果。
// 名称：FUN_001ae27e
// 地址：0x1ae27e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001ae27e(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  AlibabaCloud::OSS::UploadPartCopyRequest::UploadPartCopyRequest
            ((UploadPartCopyRequest *)(param_1 + 2),(UploadPartCopyRequest *)(param_2 + 2));
  FUN_0017daaa(param_1 + 0x5e,param_2 + 0x5e);
  AlibabaCloud::OSS::MultipartUploadCryptoContext::MultipartUploadCryptoContext
            ((MultipartUploadCryptoContext *)(param_1 + 0x62),
             (MultipartUploadCryptoContext *)(param_2 + 0x62));
  std::shared_ptr<AlibabaCloud::OSS::AsyncCallerContext_const>::shared_ptr
            ((shared_ptr<AlibabaCloud::OSS::AsyncCallerContext_const> *)(param_1 + 0x90),
             (shared_ptr *)(param_2 + 0x90));
  return param_1;
}
