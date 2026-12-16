// 功能：解析 AWS 共享配置流：逐行去空白和注释、识别节与键值对、驱动 FSM 冲刷配置；非法行或 SSO 配置冲突时输出错误日志并中止。
// 名称：ParseStream
// 地址：0x3a803c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::ConfigFileProfileFSM::ParseStream(std::istream&) */

void __thiscall
Aws::Config::ConfigFileProfileFSM::ParseStream(ConfigFileProfileFSM *this,istream *param_1)

{
  bool bVar1;
  char cVar2;
  istream *piVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  ostream *poVar7;
  string *psVar8;
  string *psVar9;
  Profile *this_00;
  SsoSession aSStack_4c0 [96];
  ostringstream aoStack_460 [200];
  ostringstream aoStack_398 [484];
  undefined4 local_1b4;
  string asStack_1b0 [24];
  undefined4 local_198;
  undefined4 local_194;
  StringUtils aSStack_190 [24];
  StringUtils aSStack_178 [24];
  string asStack_160 [24];
  string asStack_148 [24];
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_130 [24];
  string asStack_118 [24];
  int local_100;
  string asStack_fc [24];
  string asStack_e4 [24];
  string asStack_cc [24];
  allocator aaStack_b4 [4];
  undefined4 local_b0;
  string asStack_ac [24];
  allocator aaStack_94 [4];
  string asStack_90 [24];
  allocator aaStack_78 [4];
  string asStack_74 [24];
  allocator aaStack_5c [4];
  string asStack_58 [24];
  allocator aaStack_40 [4];
  int *local_3c;
  int *local_38;
  char local_32;
  char local_31;
  string *local_30;
  int local_2c;
  int *local_28;
  map<std::__cxx11::string,Aws::Config::Profile,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
  *local_24;
  int *local_20;
  int local_1c;
  int local_18;
  int local_14;

  local_100 = 0;
  std::__cxx11::string::string(asStack_118);
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map(amStack_130);
  std::__cxx11::string::string(asStack_148);
  do {
    piVar3 = std::getline<char,std::char_traits<char>,std::allocator<char>>(param_1,asStack_148);
    bVar1 = std::ios::operator_cast_to_bool((ios *)(piVar3 + *(int *)(*(int *)piVar3 + -0xc)));
    if ((bVar1) && (local_100 != 4)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (!bVar1) break;
    cVar2 = std::__cxx11::string::empty();
    if ((cVar2 == '\x01') || (pcVar4 = (char *)std::__cxx11::string::back(), *pcVar4 != '\r')) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::string::pop_back();
    }
    std::__cxx11::string::find_first_of((char *)asStack_148,0x5879f4);
    std::__cxx11::string::substr((uint)asStack_160,(uint)asStack_148);
    iVar5 = std::__cxx11::string::empty();
    if (((iVar5 == 0) && (uVar6 = std::__cxx11::string::length(), 2 < uVar6)) &&
       (iVar5 = std::__cxx11::string::find_first_not_of((char *)asStack_160,0x5879ec), iVar5 != -1))
    {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      bVar1 = false;
    }
    else {
      local_14 = std::__cxx11::string::find((char)asStack_160,0x5b);
      local_18 = std::__cxx11::string::find((char)asStack_160,0x5d);
      if ((local_14 == -1) || (local_18 == -1)) {
        if (((local_100 == 1) || (local_100 == 2)) &&
           (local_1c = std::__cxx11::string::find((char)asStack_160,0x3d), local_1c != -1)) {
          std::__cxx11::string::substr((uint)asStack_fc,(uint)asStack_160);
          pcVar4 = (char *)std::__cxx11::string::c_str();
          Utils::StringUtils::Trim_abi_cxx11_(aSStack_178,pcVar4);
          std::__cxx11::string::~string(asStack_fc);
          std::__cxx11::string::substr((uint)asStack_e4,(uint)asStack_160);
          pcVar4 = (char *)std::__cxx11::string::c_str();
          Utils::StringUtils::Trim_abi_cxx11_(aSStack_190,pcVar4);
          std::__cxx11::string::~string(asStack_e4);
          psVar8 = (string *)
                   std::
                   map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   ::operator[](amStack_130,(string *)aSStack_178);
          std::__cxx11::string::operator=(psVar8,(string *)aSStack_190);
          std::__cxx11::string::~string((string *)aSStack_190);
          std::__cxx11::string::~string((string *)aSStack_178);
          bVar1 = false;
        }
        else if (local_100 == 3) {
          bVar1 = false;
        }
        else {
          local_20 = (int *)Utils::Logging::GetLogSystem();
          if ((local_20 == (int *)0x0) ||
             (iVar5 = (**(code **)(*local_20 + 8))(local_20), iVar5 < 2)) {
            bVar1 = false;
          }
          else {
            bVar1 = true;
          }
          if (bVar1) {
            std::__cxx11::ostringstream::ostringstream(aoStack_398);
            poVar7 = std::operator<<((ostream *)aoStack_398,
                                     "Unexpected line in the aws shared profile: ");
            std::operator<<(poVar7,asStack_148);
            (**(code **)(*local_20 + 0x14))
                      (local_20,2,"Aws::Config::ConfigFileProfileFSM",aoStack_398);
            std::__cxx11::ostringstream::~ostringstream(aoStack_398);
          }
          local_100 = 4;
          bVar1 = true;
        }
      }
      else {
        FlushSection(this,local_100,asStack_118,amStack_130);
        std::
        map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        ::clear(amStack_130);
        ParseSectionDeclaration(this,asStack_160,asStack_118,(State *)&local_100);
        bVar1 = false;
      }
    }
    std::__cxx11::string::~string(asStack_160);
  } while (!bVar1);
  FlushSection(this,local_100,asStack_118,amStack_130);
  local_24 = (map<std::__cxx11::string,Aws::Config::Profile,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
              *)(this + 4);
  local_194 = std::
              map<std::__cxx11::string,Aws::Config::Profile,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
              ::begin(local_24);
  local_198 = std::
              map<std::__cxx11::string,Aws::Config::Profile,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
              ::end(local_24);
  do {
    iVar5 = std::operator!=((_Rb_tree_iterator *)&local_194,(_Rb_tree_iterator *)&local_198);
    if (iVar5 == 0) {
      if (local_100 == 4) {
        local_28 = (int *)Utils::Logging::GetLogSystem();
        if ((local_28 == (int *)0x0) || (iVar5 = (**(code **)(*local_28 + 8))(local_28), iVar5 < 2))
        {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        if (bVar1) {
          std::__cxx11::ostringstream::ostringstream(aoStack_398);
          std::operator<<((ostream *)aoStack_398,"AWS shared profile config parsing failed");
          (**(code **)(*local_28 + 0x14))
                    (local_28,2,"Aws::Config::ConfigFileProfileFSM",aoStack_398);
          std::__cxx11::ostringstream::~ostringstream(aoStack_398);
        }
      }
      std::__cxx11::string::~string(asStack_148);
      std::
      map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::~map(amStack_130);
      std::__cxx11::string::~string(asStack_118);
      return;
    }
    local_2c = std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>::
               operator*((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>
                          *)&local_194);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_cc,"sso_session",aaStack_b4);
    Profile::GetValue(asStack_1b0);
    local_30 = asStack_1b0;
    std::__cxx11::string::~string(asStack_cc);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_b4);
    cVar2 = std::__cxx11::string::empty();
    if (cVar2 != '\x01') {
      local_1b4 = std::
                  map<std::__cxx11::string,Aws::Config::Profile::SsoSession,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>>>
                  ::find((map<std::__cxx11::string,Aws::Config::Profile::SsoSession,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>>>
                          *)(this + 0x1c),local_30);
      local_b0 = std::
                 map<std::__cxx11::string,Aws::Config::Profile::SsoSession,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>>>
                 ::end((map<std::__cxx11::string,Aws::Config::Profile::SsoSession,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>>>
                        *)(this + 0x1c));
      iVar5 = std::operator==((_Rb_tree_iterator *)&local_1b4,(_Rb_tree_iterator *)&local_b0);
      if (iVar5 == 0) {
        iVar5 = std::
                _Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>>
                ::operator->((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>>
                              *)&local_1b4);
        Profile::SsoSession::SsoSession(aSStack_4c0,(SsoSession *)(iVar5 + 0x18));
        Profile::Profile((Profile *)aoStack_398,(Profile *)(local_2c + 0x18));
        Profile::SsoSession::GetSsoStartUrl_abi_cxx11_(aSStack_4c0);
        cVar2 = std::__cxx11::string::empty();
        if (cVar2 == '\x01') {
LAB_003a8556:
          local_31 = '\0';
        }
        else {
          Profile::GetSsoStartUrl_abi_cxx11_((Profile *)aoStack_398);
          cVar2 = std::__cxx11::string::empty();
          if (cVar2 == '\x01') goto LAB_003a8556;
          psVar8 = (string *)Profile::SsoSession::GetSsoStartUrl_abi_cxx11_(aSStack_4c0);
          psVar9 = (string *)Profile::GetSsoStartUrl_abi_cxx11_((Profile *)aoStack_398);
          bVar1 = std::operator!=(psVar8,psVar9);
          if (!bVar1) goto LAB_003a8556;
          local_31 = '\x01';
        }
        Profile::SsoSession::GetSsoRegion_abi_cxx11_(aSStack_4c0);
        cVar2 = std::__cxx11::string::empty();
        if (cVar2 == '\x01') {
LAB_003a85c2:
          local_32 = '\0';
        }
        else {
          Profile::GetSsoRegion_abi_cxx11_((Profile *)aoStack_398);
          cVar2 = std::__cxx11::string::empty();
          if (cVar2 == '\x01') goto LAB_003a85c2;
          psVar8 = (string *)Profile::SsoSession::GetSsoRegion_abi_cxx11_(aSStack_4c0);
          psVar9 = (string *)Profile::GetSsoRegion_abi_cxx11_((Profile *)aoStack_398);
          bVar1 = std::operator!=(psVar8,psVar9);
          if (!bVar1) goto LAB_003a85c2;
          local_32 = '\x01';
        }
        if ((local_31 == '\0') && (local_32 == '\0')) {
          this_00 = (Profile *)(local_2c + 0x18);
          iVar5 = std::
                  _Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>>
                  ::operator->((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>>
                                *)&local_1b4);
          Profile::SetSsoSession(this_00,(SsoSession *)(iVar5 + 0x18));
        }
        else {
          local_38 = (int *)Utils::Logging::GetLogSystem();
          if ((local_38 == (int *)0x0) ||
             (iVar5 = (**(code **)(*local_38 + 8))(local_38), iVar5 < 2)) {
            bVar1 = false;
          }
          else {
            bVar1 = true;
          }
          if (bVar1) {
            std::__cxx11::ostringstream::ostringstream(aoStack_460);
            std::operator<<((ostream *)aoStack_460,
                            "SSO profile has a start url or region conflict with sso session");
            (**(code **)(*local_38 + 0x14))
                      (local_38,2,"Aws::Config::ConfigFileProfileFSM",aoStack_460);
            std::__cxx11::ostringstream::~ostringstream(aoStack_460);
          }
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_ac,"",aaStack_94);
          Profile::SetSsoStartUrl((Profile *)aoStack_398,asStack_ac);
          std::__cxx11::string::~string(asStack_ac);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_94);
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_90,"",aaStack_78);
          Profile::SetSsoRegion((Profile *)aoStack_398,asStack_90);
          std::__cxx11::string::~string(asStack_90);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_78);
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_74,"",aaStack_5c);
          Profile::SetSsoAccountId((Profile *)aoStack_398,asStack_74);
          std::__cxx11::string::~string(asStack_74);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_5c);
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_58,"",aaStack_40);
          Profile::SetSsoRoleName((Profile *)aoStack_398,asStack_58);
          std::__cxx11::string::~string(asStack_58);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
        }
        Profile::~Profile((Profile *)aoStack_398);
        Profile::SsoSession::~SsoSession(aSStack_4c0);
      }
      else {
        local_3c = (int *)Utils::Logging::GetLogSystem();
        if ((local_3c == (int *)0x0) || (iVar5 = (**(code **)(*local_3c + 8))(local_3c), iVar5 < 2))
        {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        if (bVar1) {
          std::__cxx11::ostringstream::ostringstream(aoStack_398);
          poVar7 = std::operator<<((ostream *)aoStack_398,
                                   "AWS profile has reference to a missing sso_session: ");
          std::operator<<(poVar7,local_30);
          (**(code **)(*local_3c + 0x14))
                    (local_3c,2,"Aws::Config::ConfigFileProfileFSM",aoStack_398);
          std::__cxx11::ostringstream::~ostringstream(aoStack_398);
        }
        local_100 = 4;
      }
    }
    std::__cxx11::string::~string(asStack_1b0);
    std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>::operator++
              ((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>> *)
               &local_194);
  } while( true );
}
