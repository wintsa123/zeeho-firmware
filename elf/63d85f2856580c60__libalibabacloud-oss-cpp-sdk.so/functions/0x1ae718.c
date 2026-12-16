// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::OssEncryptionClient::UploadPart，返回处理结果。
// 名称：FUN_001ae718
// 地址：0x1ae718
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

UploadPartRequest * FUN_001ae718(UploadPartRequest *param_1,undefined4 *param_2)

{
  AlibabaCloud::OSS::OssEncryptionClient::UploadPart
            (param_1,(MultipartUploadCryptoContext *)*param_2);
  return param_1;
}
