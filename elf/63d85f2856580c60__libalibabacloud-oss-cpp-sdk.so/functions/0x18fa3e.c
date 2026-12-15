// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::DownloadObjectRequest::~DownloadObjectRequest，返回处理结果。
// 名称：FUN_0018fa3e
// 地址：0x18fa3e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

DownloadObjectRequest * FUN_0018fa3e(DownloadObjectRequest *param_1)

{
  AlibabaCloud::OSS::DownloadObjectRequest::~DownloadObjectRequest(param_1);
  return param_1;
}
