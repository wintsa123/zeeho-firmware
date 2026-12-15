// 功能：内部函数：作为内部辅助例程执行数据处理；调用 allocator、std::__cxx11::string::string、std::__cxx11::string::~string，读写参数对象字段。
// 名称：FUN_001c16cc
// 地址：0x1c16cc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001c16cc(int param_1)

{
  uint uVar1;
  string asStack_2c [24];
  allocator aaStack_14 [4];

  uVar1 = *(uint *)(param_1 + 0x44);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_2c,uVar1,' ',aaStack_14);
  std::__cxx11::string::operator+=((string *)(param_1 + 0x28),asStack_2c);
  std::__cxx11::string::~string(asStack_2c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  return;
}
