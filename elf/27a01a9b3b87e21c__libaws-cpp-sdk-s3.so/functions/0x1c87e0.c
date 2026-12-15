// 功能：实现 SetFromClientConfiguration：设置、写入或发送数据；调用 Aws::S3::Endpoint::S3BuiltInParameters::SetFromClientConfiguration、allocator、std::__cxx11::string::string、Aws::Endpoint::BuiltInParameters::SetBooleanParameter、std::__cxx11::string::~string，操作全局量 DAT_0034e56c、DAT_…
// 名称：SetFromClientConfiguration
// 地址：0x1c87e0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Endpoint::S3BuiltInParameters::SetFromClientConfiguration(Aws::S3::S3ClientConfiguration
   const&) */

void __thiscall
Aws::S3::Endpoint::S3BuiltInParameters::SetFromClientConfiguration
          (S3BuiltInParameters *this,S3ClientConfiguration *param_1)

{
  char *pcVar1;
  string asStack_9c [24];
  allocator aaStack_84 [4];
  string asStack_80 [24];
  allocator aaStack_68 [4];
  string asStack_64 [24];
  allocator aaStack_4c [4];
  string asStack_48 [24];
  allocator aaStack_30 [4];
  string asStack_2c [24];
  allocator aaStack_14 [4];

  (**(code **)(*(int *)this + 0x10))(this,param_1);
  pcVar1 = DAT_0034e56c;
  if (*(int *)(param_1 + 0x224) == 1) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_9c,pcVar1,aaStack_84);
    Aws::Endpoint::BuiltInParameters::SetBooleanParameter(this,asStack_9c,1);
    std::__cxx11::string::~string(asStack_9c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_84);
  }
  pcVar1 = DAT_0034e570;
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_80,pcVar1,aaStack_68);
  Aws::Endpoint::BuiltInParameters::SetBooleanParameter(this,asStack_80,param_1[0x229]);
  std::__cxx11::string::~string(asStack_80);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_68);
  pcVar1 = DAT_0034e574;
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_64,pcVar1,aaStack_4c);
  Aws::Endpoint::BuiltInParameters::SetBooleanParameter(this,asStack_64,param_1[0x228]);
  std::__cxx11::string::~string(asStack_64);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_4c);
  pcVar1 = DAT_0034e578;
  if (param_1[0x220] != (S3ClientConfiguration)0x1) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_48,pcVar1,aaStack_30);
    Aws::Endpoint::BuiltInParameters::SetBooleanParameter(this,asStack_48,1);
    std::__cxx11::string::~string(asStack_48);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
  }
  pcVar1 = DAT_0034e57c;
  if (param_1[0x230] != (S3ClientConfiguration)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_2c,pcVar1,aaStack_14);
    Aws::Endpoint::BuiltInParameters::SetBooleanParameter(this,asStack_2c,1);
    std::__cxx11::string::~string(asStack_2c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  }
  return;
}
