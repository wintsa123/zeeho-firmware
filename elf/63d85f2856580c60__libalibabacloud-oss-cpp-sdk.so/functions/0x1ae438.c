// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::OssEncryptionClient::GetObject，返回处理结果。
// 名称：FUN_001ae438
// 地址：0x1ae438
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

GetObjectRequest * FUN_001ae438(GetObjectRequest *param_1)

{
  AlibabaCloud::OSS::OssEncryptionClient::GetObject(param_1);
  return param_1;
}
