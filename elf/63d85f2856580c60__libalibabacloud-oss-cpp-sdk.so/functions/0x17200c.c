// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::OssClient::GetObject，返回处理结果。
// 名称：FUN_0017200c
// 地址：0x17200c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

GetObjectRequest * FUN_0017200c(GetObjectRequest *param_1)

{
  AlibabaCloud::OSS::OssClient::GetObject(param_1);
  return param_1;
}
