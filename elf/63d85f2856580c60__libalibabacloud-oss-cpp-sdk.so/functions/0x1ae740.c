// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::MultipartUploadCryptoContext::~MultipartUploadCryptoContext、AlibabaCloud::OSS::UploadPartRequest::~UploadPartRequest，读写参数对象字段，返回处理结果。
// 名称：FUN_001ae740
// 地址：0x1ae740
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001ae740(int param_1)

{
  AlibabaCloud::OSS::MultipartUploadCryptoContext::~MultipartUploadCryptoContext
            ((MultipartUploadCryptoContext *)(param_1 + 0x110));
  AlibabaCloud::OSS::UploadPartRequest::~UploadPartRequest((UploadPartRequest *)(param_1 + 8));
  return param_1;
}
