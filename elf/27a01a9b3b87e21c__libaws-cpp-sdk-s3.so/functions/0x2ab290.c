// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0022ce2c、allocator，返回处理结果。
// 名称：FUN_002ab290
// 地址：0x2ab290
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

allocator<int> * FUN_002ab290(allocator<int> *param_1)

{
  FUN_0022ce2c(param_1);
  std::allocator<int>::~allocator(param_1);
  return param_1;
}
