// 功能：内部函数：作为内部辅助例程执行数据处理；调用 allocator、std::__cxx11::string::string，返回处理结果。
// 名称：FUN_00229460
// 地址：0x229460
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

string * FUN_00229460(string *param_1)

{
  allocator aaStack_c [4];

  std::allocator<char>::allocator();
  std::__cxx11::string::string(param_1,"",aaStack_c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
  return param_1;
}
