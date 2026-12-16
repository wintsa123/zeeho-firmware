// 功能：析构 AWSConfigFileProfileConfigLoader 对象。
// 名称：~AWSConfigFileProfileConfigLoader
// 地址：0x3e3340
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::AWSConfigFileProfileConfigLoader::~AWSConfigFileProfileConfigLoader() */

AWSConfigFileProfileConfigLoader * __thiscall
Aws::Config::AWSConfigFileProfileConfigLoader::~AWSConfigFileProfileConfigLoader
          (AWSConfigFileProfileConfigLoader *this)

{
  *(undefined ***)this = &PTR__AWSConfigFileProfileConfigLoader_0065ee40;
  std::__cxx11::string::~string((string *)(this + 0x30));
  AWSProfileConfigLoader::~AWSProfileConfigLoader((AWSProfileConfigLoader *)this);
  return this;
}
