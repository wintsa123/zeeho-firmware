// 功能：内部函数：作为内部辅助例程执行数据处理；调用 shared_ptr、FUN_001926c6、std::__cxx11::string::~string、FUN_0019fc78，操作全局量 PTR_FUN_00187750_1_00271c90，读写参数对象字段，返回处理结果。
// 名称：FUN_00187750
// 地址：0x187750
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00187750(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00187750_1_00271c90;
  std::shared_ptr<AlibabaCloud::OSS::Executor>::~shared_ptr
            ((shared_ptr<AlibabaCloud::OSS::Executor> *)(param_1 + 0x52));
  FUN_001926c6(param_1 + 0x50);
  std::shared_ptr<AlibabaCloud::OSS::CredentialsProvider>::~shared_ptr
            ((shared_ptr<AlibabaCloud::OSS::CredentialsProvider> *)(param_1 + 0x4e));
  std::__cxx11::string::~string((string *)(param_1 + 0x48));
  FUN_0019fc78(param_1);
  return param_1;
}
