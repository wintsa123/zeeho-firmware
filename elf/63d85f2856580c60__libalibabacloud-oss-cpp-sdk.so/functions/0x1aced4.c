// 功能：内部函数：作为内部辅助例程执行数据处理；调用 shared_ptr，返回处理结果。
// 名称：FUN_001aced4
// 地址：0x1aced4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

shared_ptr<std::iostream> * FUN_001aced4(shared_ptr<std::iostream> *param_1)

{
  std::shared_ptr<std::iostream>::~shared_ptr(param_1);
  return param_1;
}
