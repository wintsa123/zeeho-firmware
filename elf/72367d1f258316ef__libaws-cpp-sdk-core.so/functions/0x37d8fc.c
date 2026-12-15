// 功能：ClientConfiguration 的 LoadConfigFromEnvOrProfile 实现：从环境变量和共享配置文件读取区域、超时、代理、重试、端点等客户端配置并覆盖现有字段。
// 名称：LoadConfigFromEnvOrProfile
// 地址：0x37d8fc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::ClientConfiguration::LoadConfigFromEnvOrProfile(std::__cxx11::string const&,
   std::__cxx11::string const&, std::__cxx11::string const&, std::vector<std::__cxx11::string,
   std::allocator<std::__cxx11::string > > const&, std::__cxx11::string const&) */

ClientConfiguration * __thiscall
Aws::Client::ClientConfiguration::LoadConfigFromEnvOrProfile
          (ClientConfiguration *this,string *param_1,string *param_2,string *param_3,vector *param_4
          ,string *param_5)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  ostream *poVar7;
  ostringstream aoStack_21c [200];
  ostringstream aoStack_154 [200];
  undefined4 local_8c;
  undefined4 local_88;
  Environment aEStack_84 [24];
  string asStack_6c [24];
  StringUtils aSStack_54 [24];
  undefined4 local_3c;
  undefined4 local_38;
  string asStack_34 [24];
  string *local_1c;
  int *local_18;
  vector *local_14;

  pcVar3 = (char *)std::__cxx11::string::c_str();
  Environment::GetEnv_abi_cxx11_(aEStack_84,pcVar3);
  iVar4 = std::__cxx11::string::empty();
  if (iVar4 != 0) {
    Config::GetCachedConfigValue(asStack_6c,param_2);
    std::__cxx11::string::operator=((string *)aEStack_84,asStack_6c);
    std::__cxx11::string::~string(asStack_6c);
  }
  pcVar3 = (char *)std::__cxx11::string::c_str();
  Utils::StringUtils::ToLower_abi_cxx11_(aSStack_54,pcVar3);
  std::__cxx11::string::operator=((string *)aEStack_84,(string *)aSStack_54);
  std::__cxx11::string::~string((string *)aSStack_54);
  iVar4 = std::__cxx11::string::empty();
  if (iVar4 != 0) {
    std::__cxx11::string::string((string *)this,param_5);
    goto LAB_0037dbd2;
  }
  cVar1 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::empty
                    ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)param_4);
  if (cVar1 == '\x01') {
LAB_0037da1e:
    bVar2 = false;
  }
  else {
    uVar5 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::cbegin
                      ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)param_4)
    ;
    uVar6 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::cend
                      ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)param_4)
    ;
    local_3c = std::
               find<__gnu_cxx::__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,std::__cxx11::string>
                         (uVar5,uVar6,aEStack_84);
    local_38 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::cend
                         ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                          param_4);
    bVar2 = __gnu_cxx::operator==((__normal_iterator *)&local_3c,(__normal_iterator *)&local_38);
    if (!bVar2) goto LAB_0037da1e;
    bVar2 = true;
  }
  if (bVar2) {
    std::__cxx11::ostringstream::ostringstream(aoStack_21c);
    std::operator<<((ostream *)aoStack_21c,"[");
    local_14 = param_4;
    local_88 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::begin
                         ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                          param_4);
    local_8c = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::end
                         ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                          local_14);
    while (bVar2 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_88,(__normal_iterator *)&local_8c), bVar2)
    {
      local_1c = (string *)
                 __gnu_cxx::
                 __normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                 ::operator*((__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                              *)&local_88);
      poVar7 = std::operator<<((ostream *)aoStack_21c,local_1c);
      std::operator<<(poVar7,";");
      __gnu_cxx::
      __normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
      ::operator++((__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                    *)&local_88);
    }
    std::operator<<((ostream *)aoStack_21c,"]");
    local_18 = (int *)Utils::Logging::GetLogSystem();
    if ((local_18 == (int *)0x0) || (iVar4 = (**(code **)(*local_18 + 8))(local_18), iVar4 < 3)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (bVar2) {
      std::__cxx11::ostringstream::ostringstream(aoStack_154);
      poVar7 = std::operator<<((ostream *)aoStack_154,"Unrecognised value for ");
      poVar7 = std::operator<<(poVar7,param_1);
      poVar7 = std::operator<<(poVar7,": ");
      poVar7 = std::operator<<(poVar7,(string *)aEStack_84);
      poVar7 = std::operator<<(poVar7,". Using default instead: ");
      poVar7 = std::operator<<(poVar7,param_5);
      poVar7 = std::operator<<(poVar7,". Expected empty or one of: ");
      std::__cxx11::ostringstream::str();
      std::operator<<(poVar7,asStack_34);
      std::__cxx11::string::~string(asStack_34);
      (**(code **)(*local_18 + 0x14))(local_18,3,DAT_006716fc,aoStack_154);
      std::__cxx11::ostringstream::~ostringstream(aoStack_154);
    }
    std::__cxx11::string::operator=((string *)aEStack_84,param_5);
    std::__cxx11::ostringstream::~ostringstream(aoStack_21c);
  }
  std::__cxx11::string::string((string *)this,(string *)aEStack_84);
LAB_0037dbd2:
  std::__cxx11::string::~string((string *)aEStack_84);
  return this;
}
