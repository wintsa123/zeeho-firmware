// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::MultipartUploadCryptoContext::setPartSize、AlibabaCloud::OSS::MultipartUploadCryptoContext::setDataSize、AlibabaCloud::OSS::OssEncryptionClient::InitiateMultipartUpload，读写参数对象字段，返回处理结果。
// 名称：FUN_001b5960
// 地址：0x1b5960
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

InitiateMultipartUploadRequest * FUN_001b5960(InitiateMultipartUploadRequest *param_1,int param_2)

{
  AlibabaCloud::OSS::MultipartUploadCryptoContext::setPartSize
            (CONCAT44(param_2 + 0x148,param_2 + 0x148));
  AlibabaCloud::OSS::MultipartUploadCryptoContext::setDataSize
            (CONCAT44(param_2 + 0x148,param_2 + 0x148));
  AlibabaCloud::OSS::OssEncryptionClient::InitiateMultipartUpload
            (param_1,*(MultipartUploadCryptoContext **)(param_2 + 0x144));
  return param_1;
}
