// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::PutObjectResult::~PutObjectResult、AlibabaCloud::OSS::OssError::~OssError，读写参数对象字段，返回处理结果。
// 名称：FUN_0017bc74
// 地址：0x17bc74
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_0017bc74(int param_1)

{
  AlibabaCloud::OSS::PutObjectResult::~PutObjectResult((PutObjectResult *)(param_1 + 0x68));
  AlibabaCloud::OSS::OssError::~OssError((OssError *)(param_1 + 4));
  return param_1;
}
