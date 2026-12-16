// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::MultipartUploadCryptoContext::~MultipartUploadCryptoContext、AlibabaCloud::OSS::UploadPartCopyRequest::~UploadPartCopyRequest，读写参数对象字段，返回处理结果。
// 名称：FUN_001ae8ec
// 地址：0x1ae8ec
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001ae8ec(int param_1)

{
  AlibabaCloud::OSS::MultipartUploadCryptoContext::~MultipartUploadCryptoContext
            ((MultipartUploadCryptoContext *)(param_1 + 0x178));
  AlibabaCloud::OSS::UploadPartCopyRequest::~UploadPartCopyRequest
            ((UploadPartCopyRequest *)(param_1 + 8));
  return param_1;
}
