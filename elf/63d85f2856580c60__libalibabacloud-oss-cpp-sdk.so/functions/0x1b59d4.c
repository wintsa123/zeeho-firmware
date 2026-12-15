// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::OssClient::ListParts，返回处理结果。
// 名称：FUN_001b59d4
// 地址：0x1b59d4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

ListPartsRequest * FUN_001b59d4(ListPartsRequest *param_1)

{
  AlibabaCloud::OSS::OssClient::ListParts(param_1);
  return param_1;
}
