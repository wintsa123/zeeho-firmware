// 功能：内部函数：作为内部辅助例程执行数据处理；调用 shared_ptr、AlibabaCloud::OSS::ClientConfiguration::~ClientConfiguration、std::__cxx11::string::~string，操作全局量 DAT_00273158，读写参数对象字段，返回处理结果。
// 名称：FUN_0019fc78
// 地址：0x19fc78
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0019fc78(undefined4 *param_1)

{
  *param_1 = &DAT_00273158;
  std::shared_ptr<AlibabaCloud::OSS::HttpClient>::~shared_ptr
            ((shared_ptr<AlibabaCloud::OSS::HttpClient> *)(param_1 + 0x46));
  AlibabaCloud::OSS::ClientConfiguration::~ClientConfiguration
            ((ClientConfiguration *)(param_1 + 10));
  std::__cxx11::string::~string((string *)(param_1 + 4));
  return param_1;
}
