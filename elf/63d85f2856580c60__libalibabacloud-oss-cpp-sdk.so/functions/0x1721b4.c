// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::PutObjectRequest::~PutObjectRequest，读写参数对象字段，返回处理结果。
// 名称：FUN_001721b4
// 地址：0x1721b4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001721b4(int param_1)

{
  AlibabaCloud::OSS::PutObjectRequest::~PutObjectRequest((PutObjectRequest *)(param_1 + 4));
  return param_1;
}
