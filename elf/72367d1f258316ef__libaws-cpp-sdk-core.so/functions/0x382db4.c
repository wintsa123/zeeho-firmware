// 功能：Defaults::SetSmartDefaultsConfigurationParameters 读取缓存配置项 "defaults_mode"，经 ResolveDefaultModeName 解析为具体 defaults 模式名称后分派到 legacy/standard/in-region/cross-region/mobile 配置函数应用对应默认值。
// 名称：SetSmartDefaultsConfigurationParameters
// 地址：0x382db4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::Defaults::SetSmartDefaultsConfigurationParameters(Aws::Client::ClientConfiguration&,
   std::__cxx11::string const&, bool, std::__cxx11::string const&) */

void Aws::Config::Defaults::SetSmartDefaultsConfigurationParameters
               (ClientConfiguration *param_1,string *param_2,bool param_3,string *param_4)

{
  bool bVar1;
  Defaults aDStack_84 [24];
  string asStack_6c [24];
  string asStack_54 [24];
  string asStack_3c [24];
  allocator aaStack_24 [4];
  string asStack_20 [24];

  std::__cxx11::string::string(asStack_6c,param_2);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_3c,"defaults_mode",aaStack_24);
  GetCachedConfigValue(asStack_54);
  std::__cxx11::string::string(asStack_20,param_4);
  ResolveDefaultModeName(aDStack_84,param_1,asStack_6c,asStack_54,param_3,asStack_20);
  std::__cxx11::string::~string(asStack_20);
  std::__cxx11::string::~string(asStack_54);
  std::__cxx11::string::~string(asStack_3c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_24);
  std::__cxx11::string::~string(asStack_6c);
  bVar1 = std::operator==((string *)aDStack_84,"legacy");
  if (bVar1) {
    SetLegacyClientConfiguration(param_1);
  }
  else {
    bVar1 = std::operator==((string *)aDStack_84,"standard");
    if (bVar1) {
      SetStandardClientConfiguration(param_1);
    }
    else {
      bVar1 = std::operator==((string *)aDStack_84,"in-region");
      if (bVar1) {
        SetInRegionClientConfiguration(param_1);
      }
      else {
        bVar1 = std::operator==((string *)aDStack_84,"cross-region");
        if (bVar1) {
          SetCrossRegionClientConfiguration(param_1);
        }
        else {
          bVar1 = std::operator==((string *)aDStack_84,"mobile");
          if (bVar1) {
            SetMobileClientConfiguration(param_1);
          }
          else {
            SetLegacyClientConfiguration(param_1);
          }
        }
      }
    }
  }
  std::__cxx11::string::~string((string *)aDStack_84);
  return;
}
