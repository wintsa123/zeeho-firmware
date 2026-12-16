// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::GetObjectRequest::~GetObjectRequest，读写参数对象字段，返回处理结果。
// 名称：FUN_00172030
// 地址：0x172030
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_00172030(int param_1)

{
  AlibabaCloud::OSS::GetObjectRequest::~GetObjectRequest((GetObjectRequest *)(param_1 + 8));
  return param_1;
}
