// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::condition_variable::~condition_variable、vector，读写参数对象字段，返回处理结果。
// 名称：FUN_001d642c
// 地址：0x1d642c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

vector<void*,std::allocator<void*>> * FUN_001d642c(vector<void*,std::allocator<void*>> *param_1)

{
  std::condition_variable::~condition_variable((condition_variable *)(param_1 + 0x28));
  std::vector<void*,std::allocator<void*>>::~vector(param_1);
  return param_1;
}
