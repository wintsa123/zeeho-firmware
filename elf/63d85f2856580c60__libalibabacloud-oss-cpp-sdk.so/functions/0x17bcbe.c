// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::ObjectMetaData::~ObjectMetaData、AlibabaCloud::OSS::OssError::~OssError，读写参数对象字段，返回处理结果。
// 名称：FUN_0017bcbe
// 地址：0x17bcbe
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_0017bcbe(int param_1)

{
  AlibabaCloud::OSS::ObjectMetaData::~ObjectMetaData((ObjectMetaData *)(param_1 + 100));
  AlibabaCloud::OSS::OssError::~OssError((OssError *)(param_1 + 4));
  return param_1;
}
