// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::ListPartsResult::~ListPartsResult、AlibabaCloud::OSS::OssError::~OssError，读写参数对象字段，返回处理结果。
// 名称：FUN_00217618
// 地址：0x217618
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_00217618(int param_1)

{
  AlibabaCloud::OSS::ListPartsResult::~ListPartsResult((ListPartsResult *)(param_1 + 100));
  AlibabaCloud::OSS::OssError::~OssError((OssError *)(param_1 + 4));
  return param_1;
}
