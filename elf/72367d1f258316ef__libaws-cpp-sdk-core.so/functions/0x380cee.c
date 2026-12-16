// 功能：构造 AWSConfigFileProfileConfigLoader 对象。
// 名称：AWSConfigFileProfileConfigLoader
// 地址：0x380cee
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::AWSConfigFileProfileConfigLoader::AWSConfigFileProfileConfigLoader(std::__cxx11::string
   const&, bool) */

AWSConfigFileProfileConfigLoader * __thiscall
Aws::Config::AWSConfigFileProfileConfigLoader::AWSConfigFileProfileConfigLoader
          (AWSConfigFileProfileConfigLoader *this,string *param_1,bool param_2)

{
  bool bVar1;
  int iVar2;
  ostream *poVar3;
  ostringstream aoStack_dc [200];
  int *local_14;

  AWSProfileConfigLoader::AWSProfileConfigLoader((AWSProfileConfigLoader *)this);
  *(undefined ***)this = &PTR__AWSConfigFileProfileConfigLoader_0065ee40;
  std::__cxx11::string::string((string *)(this + 0x30),param_1);
  this[0x48] = (AWSConfigFileProfileConfigLoader)param_2;
  local_14 = (int *)Utils::Logging::GetLogSystem();
  if ((local_14 == (int *)0x0) || (iVar2 = (**(code **)(*local_14 + 8))(local_14), iVar2 < 4)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    std::__cxx11::ostringstream::ostringstream(aoStack_dc);
    poVar3 = std::operator<<((ostream *)aoStack_dc,"Initializing config loader against fileName ");
    poVar3 = std::operator<<(poVar3,param_1);
    poVar3 = std::operator<<(poVar3," and using profilePrefix = ");
    std::ostream::operator<<(poVar3,param_2);
    (**(code **)(*local_14 + 0x14))
              (local_14,4,"Aws::Config::AWSConfigFileProfileConfigLoader",aoStack_dc);
    std::__cxx11::ostringstream::~ostringstream(aoStack_dc);
  }
  return this;
}
