// 功能：内部函数：作为内部辅助例程执行数据处理；调用 allocator、std::__cxx11::string::string、spnetwork::SPWifiManager::create、std::__cxx11::string::~string，使用字符串 "1.12"，返回处理结果。
// 名称：FUN_00013cb0
// 地址：0x13cb0
// 组件：cfmoto_P2p_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00013cb0(void)

{
  undefined4 uVar1;
  string asStack_2c [24];
  allocator aaStack_14 [8];

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_2c,"1.12",aaStack_14);
  uVar1 = spnetwork::SPWifiManager::create(asStack_2c);
  std::__cxx11::string::~string(asStack_2c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  return uVar1;
}
