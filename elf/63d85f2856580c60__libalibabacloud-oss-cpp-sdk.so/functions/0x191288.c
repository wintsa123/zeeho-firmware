// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::DownloadObjectRequest::DownloadObjectRequest，返回处理结果。
// 名称：FUN_00191288
// 地址：0x191288
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

DownloadObjectRequest * FUN_00191288(DownloadObjectRequest *param_1,DownloadObjectRequest *param_2)

{
  AlibabaCloud::OSS::DownloadObjectRequest::DownloadObjectRequest(param_1,param_2);
  return param_1;
}
