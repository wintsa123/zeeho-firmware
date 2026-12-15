// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::UploadPartRequest::UploadPartRequest、FUN_0017da04、AlibabaCloud::OSS::MultipartUploadCryptoContext::MultipartUploadCryptoContext、shared_ptr，读写参数对象字段，返回处理结果。
// 名称：FUN_001ae094
// 地址：0x1ae094
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001ae094(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  AlibabaCloud::OSS::UploadPartRequest::UploadPartRequest
            ((UploadPartRequest *)(param_1 + 2),(UploadPartRequest *)(param_2 + 2));
  FUN_0017da04(param_1 + 0x44,param_2 + 0x44);
  AlibabaCloud::OSS::MultipartUploadCryptoContext::MultipartUploadCryptoContext
            ((MultipartUploadCryptoContext *)(param_1 + 0x48),
             (MultipartUploadCryptoContext *)(param_2 + 0x48));
  std::shared_ptr<AlibabaCloud::OSS::AsyncCallerContext_const>::shared_ptr
            ((shared_ptr<AlibabaCloud::OSS::AsyncCallerContext_const> *)(param_1 + 0x76),
             (shared_ptr *)(param_2 + 0x76));
  return param_1;
}
