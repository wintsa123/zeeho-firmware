// 功能：内部函数：作为内部辅助例程执行数据处理；调用 allocator、std::__cxx11::string::string、AlibabaCloud::OSS::AsymmetricCipher::AsymmetricCipher、std::__cxx11::string::~string，使用字符串 "openssl-impl"，并访问全局量 PTR_FUN_001a4a5c_1_00271d54。
// 名称：FUN_001a49ea
// 地址：0x1a49ea
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

AsymmetricCipher *
FUN_001a49ea(AsymmetricCipher *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  string asStack_2c [24];
  allocator aaStack_14 [8];

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_2c,"openssl-impl",aaStack_14);
  AlibabaCloud::OSS::AsymmetricCipher::AsymmetricCipher(param_1,asStack_2c,param_2,param_3,param_4);
  std::__cxx11::string::~string(asStack_2c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  *(undefined ***)param_1 = &PTR_FUN_001a4a5c_1_00271d54;
  return param_1;
}
