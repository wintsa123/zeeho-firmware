// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::UploadPartRequest::~UploadPartRequest，读写参数对象字段，返回处理结果。
// 名称：FUN_00172310
// 地址：0x172310
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_00172310(int param_1)

{
  AlibabaCloud::OSS::UploadPartRequest::~UploadPartRequest((UploadPartRequest *)(param_1 + 8));
  return param_1;
}
