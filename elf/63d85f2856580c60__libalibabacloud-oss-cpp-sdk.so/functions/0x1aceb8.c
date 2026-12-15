// 功能：内部函数：作为内部辅助例程执行数据处理；调用 shared_ptr，返回处理结果。
// 名称：FUN_001aceb8
// 地址：0x1aceb8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

shared_ptr<std::iostream> * FUN_001aceb8(shared_ptr<std::iostream> *param_1,shared_ptr *param_2)

{
  std::shared_ptr<std::iostream>::shared_ptr(param_1,param_2);
  return param_1;
}
