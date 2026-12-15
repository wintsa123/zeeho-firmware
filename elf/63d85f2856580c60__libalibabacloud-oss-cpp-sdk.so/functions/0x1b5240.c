// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::OssEncryptionClient::GetObjectInternal，读写参数对象字段，返回处理结果。
// 名称：FUN_001b5240
// 地址：0x1b5240
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

GetObjectRequest * FUN_001b5240(GetObjectRequest *param_1,int param_2)

{
  AlibabaCloud::OSS::OssEncryptionClient::GetObjectInternal
            (param_1,*(ObjectMetaData **)(param_2 + 0x310));
  return param_1;
}
