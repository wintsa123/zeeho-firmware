// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::OssEncryptionClient::UploadPart，读写参数对象字段，返回处理结果。
// 名称：FUN_001b59ac
// 地址：0x1b59ac
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

UploadPartRequest * FUN_001b59ac(UploadPartRequest *param_1,int param_2)

{
  AlibabaCloud::OSS::OssEncryptionClient::UploadPart
            (param_1,*(MultipartUploadCryptoContext **)(param_2 + 0x144));
  return param_1;
}
