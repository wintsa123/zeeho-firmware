// 功能：内部函数：作为内部辅助例程执行数据处理；调用 shared_ptr、AlibabaCloud::OSS::MultipartUploadCryptoContext::~MultipartUploadCryptoContext、FUN_0017c318、AlibabaCloud::OSS::UploadPartRequest::~UploadPartRequest，读写参数对象字段，返回处理结果。
// 名称：FUN_001adfea
// 地址：0x1adfea
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001adfea(int param_1)

{
  std::shared_ptr<AlibabaCloud::OSS::AsyncCallerContext_const>::~shared_ptr
            ((shared_ptr<AlibabaCloud::OSS::AsyncCallerContext_const> *)(param_1 + 0x1d8));
  AlibabaCloud::OSS::MultipartUploadCryptoContext::~MultipartUploadCryptoContext
            ((MultipartUploadCryptoContext *)(param_1 + 0x120));
  FUN_0017c318(param_1 + 0x110);
  AlibabaCloud::OSS::UploadPartRequest::~UploadPartRequest((UploadPartRequest *)(param_1 + 8));
  return param_1;
}
