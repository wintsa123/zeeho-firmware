// 功能：内部函数：作为内部辅助例程执行数据处理；调用 allocator、std::__cxx11::string::string，操作全局量 PTR_s_NoPadding_0027c0a4，返回处理结果。
// 名称：FUN_001a2600
// 地址：0x1a2600
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

string * FUN_001a2600(string *param_1,int param_2)

{
  char *pcVar1;
  allocator aaStack_14 [8];

  pcVar1 = (&PTR_s_NoPadding_0027c0a4)[param_2];
  std::allocator<char>::allocator();
  std::__cxx11::string::string(param_1,pcVar1,aaStack_14);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  return param_1;
}
