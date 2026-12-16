// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::RetryStrategy::~RetryStrategy，操作全局量 PTR_FUN_001a239c_1_00271d04，返回处理结果。
// 名称：FUN_001a239c
// 地址：0x1a239c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

RetryStrategy * FUN_001a239c(RetryStrategy *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_001a239c_1_00271d04;
  AlibabaCloud::OSS::RetryStrategy::~RetryStrategy(param_1);
  return param_1;
}
