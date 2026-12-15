// 功能：内部函数：作为内部辅助例程执行数据处理；调用 allocator、std::__cxx11::string::string、AlibabaCloud::OSS::ObjectMetaData::hasHeader、std::__cxx11::string::~string、FUN_001a5ef4，根据条件分支处理。
// 名称：FUN_001a7770
// 地址：0x1a7770
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001a7770(undefined4 param_1,ObjectMetaData *param_2,undefined4 param_3)

{
  char *pcVar1;
  char cVar2;
  string asStack_60 [24];
  allocator aaStack_48 [4];
  string asStack_44 [24];
  allocator aaStack_2c [4];
  string asStack_28 [24];

  pcVar1 = AlibabaCloud::OSS::Http::USER_AGENT;
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_60,pcVar1,aaStack_48);
  cVar2 = AlibabaCloud::OSS::ObjectMetaData::hasHeader(param_2,asStack_60);
  std::__cxx11::string::~string(asStack_60);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_48);
  pcVar1 = AlibabaCloud::OSS::Http::USER_AGENT;
  if (cVar2 != '\x01') {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_44,pcVar1,aaStack_2c);
    FUN_001a5ef4(asStack_28,param_3);
    AlibabaCloud::OSS::ObjectMetaData::addHeader(param_2,asStack_44,asStack_28);
    std::__cxx11::string::~string(asStack_28);
    std::__cxx11::string::~string(asStack_44);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_2c);
  }
  return;
}
