// 功能：AWSConfigFileProfileConfigLoader 的 PersistInternal 实现：把当前 profiles 映射格式化为配置文件内容并写出到目标文件，记录持久化结果。
// 名称：PersistInternal
// 地址：0x380f2c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::AWSConfigFileProfileConfigLoader::PersistInternal(std::map<std::__cxx11::string,
   Aws::Config::Profile, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, Aws::Config::Profile> > > const&) */

undefined4 __thiscall
Aws::Config::AWSConfigFileProfileConfigLoader::PersistInternal
          (AWSConfigFileProfileConfigLoader *this,map *param_1)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  ostream *poVar6;
  string *psVar7;
  SsoSession *this_00;
  char *pcVar8;
  ostringstream aoStack_2bc [200];
  undefined4 local_1f4;
  undefined4 local_1f0;
  undefined4 local_1ec;
  string asStack_1e8 [24];
  undefined4 local_1d0;
  undefined4 local_1cc;
  unordered_map<std::__cxx11::string,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>>>
  auStack_1c8 [28];
  ofstream aoStack_1ac [140];
  ios aiStack_120 [136];
  allocator aaStack_98 [4];
  undefined4 local_94;
  pair apStack_90 [8];
  pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>
  apStack_88 [28];
  undefined4 local_6c;
  int *local_68;
  SsoSession *local_64;
  string *local_60;
  undefined4 *local_5c;
  undefined4 *local_58;
  undefined4 *local_54;
  AWSCredentials *local_50;
  int *local_4c;
  string *local_48;
  string *local_44;
  undefined4 *local_40;
  undefined4 *local_3c;
  undefined4 *local_38;
  SsoSession *local_34;
  int *local_30;
  string *local_2c;
  int *local_28;
  unordered_map<std::__cxx11::string,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>>>
  *local_24;
  map<std::__cxx11::string,Aws::Config::Profile,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
  *local_20;
  int *local_1c;
  undefined4 *local_18;
  undefined4 *local_14;

  uVar3 = std::__cxx11::string::c_str();
  uVar4 = std::operator|(0x10,0x20);
  std::ofstream::ofstream(aoStack_1ac,uVar3,uVar4);
  bVar1 = std::ios::operator_cast_to_bool(aiStack_120);
  if (bVar1) {
    std::
    unordered_map<std::__cxx11::string,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>>>
    ::unordered_map(auStack_1c8);
    local_20 = (map<std::__cxx11::string,Aws::Config::Profile,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
                *)param_1;
    local_1cc = std::
                map<std::__cxx11::string,Aws::Config::Profile,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
                ::begin((map<std::__cxx11::string,Aws::Config::Profile,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
                         *)param_1);
    local_1d0 = std::
                map<std::__cxx11::string,Aws::Config::Profile,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
                ::end(local_20);
    while (iVar5 = std::operator!=((_Rb_tree_const_iterator *)&local_1cc,
                                   (_Rb_tree_const_iterator *)&local_1d0), iVar5 != 0) {
      local_48 = (string *)
                 std::
                 _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>
                 ::operator*((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>
                              *)&local_1cc);
      if (this[0x48] == (AWSConfigFileProfileConfigLoader)0x0) {
        pcVar8 = "";
      }
      else {
        pcVar8 = "profile";
      }
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_1e8,pcVar8,aaStack_98);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_98);
      local_4c = (int *)Utils::Logging::GetLogSystem();
      if ((local_4c == (int *)0x0) || (iVar5 = (**(code **)(*local_4c + 8))(local_4c), iVar5 < 5)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_2bc);
        poVar6 = std::operator<<((ostream *)aoStack_2bc,"Writing profile ");
        poVar6 = std::operator<<(poVar6,local_48);
        std::operator<<(poVar6," to disk.");
        (**(code **)(*local_4c + 0x14))
                  (local_4c,5,"Aws::Config::AWSConfigFileProfileConfigLoader",aoStack_2bc);
        std::__cxx11::ostringstream::~ostringstream(aoStack_2bc);
      }
      poVar6 = std::operator<<((ostream *)aoStack_1ac,'[');
      poVar6 = std::operator<<(poVar6,asStack_1e8);
      if (this[0x48] == (AWSConfigFileProfileConfigLoader)0x0) {
        pcVar8 = "";
      }
      else {
        pcVar8 = " ";
      }
      poVar6 = std::operator<<(poVar6,pcVar8);
      psVar7 = (string *)Profile::GetName_abi_cxx11_((Profile *)(local_48 + 0x18));
      poVar6 = std::operator<<(poVar6,psVar7);
      poVar6 = std::operator<<(poVar6,']');
      std::ostream::operator<<(poVar6,std::endl<char,std::char_traits<char>>);
      local_50 = (AWSCredentials *)Profile::GetCredentials((Profile *)(local_48 + 0x18));
      Auth::AWSCredentials::GetAWSAccessKeyId_abi_cxx11_(local_50);
      cVar2 = std::__cxx11::string::empty();
      if (cVar2 != '\x01') {
        poVar6 = std::operator<<((ostream *)aoStack_1ac,"aws_access_key_id");
        poVar6 = std::operator<<(poVar6,'=');
        psVar7 = (string *)Auth::AWSCredentials::GetAWSAccessKeyId_abi_cxx11_(local_50);
        poVar6 = std::operator<<(poVar6,psVar7);
        std::ostream::operator<<(poVar6,std::endl<char,std::char_traits<char>>);
      }
      Auth::AWSCredentials::GetAWSSecretKey_abi_cxx11_(local_50);
      cVar2 = std::__cxx11::string::empty();
      if (cVar2 != '\x01') {
        poVar6 = std::operator<<((ostream *)aoStack_1ac,"aws_secret_access_key");
        poVar6 = std::operator<<(poVar6,'=');
        psVar7 = (string *)Auth::AWSCredentials::GetAWSSecretKey_abi_cxx11_(local_50);
        poVar6 = std::operator<<(poVar6,psVar7);
        std::ostream::operator<<(poVar6,std::endl<char,std::char_traits<char>>);
      }
      Auth::AWSCredentials::GetSessionToken_abi_cxx11_(local_50);
      cVar2 = std::__cxx11::string::empty();
      if (cVar2 != '\x01') {
        poVar6 = std::operator<<((ostream *)aoStack_1ac,"aws_session_token");
        poVar6 = std::operator<<(poVar6,'=');
        psVar7 = (string *)Auth::AWSCredentials::GetSessionToken_abi_cxx11_(local_50);
        poVar6 = std::operator<<(poVar6,psVar7);
        std::ostream::operator<<(poVar6,std::endl<char,std::char_traits<char>>);
      }
      local_54 = &DAT_00688f7c;
      local_58 = &DAT_006890e4;
      for (local_14 = &DAT_00688f7c; local_14 != local_58; local_14 = local_14 + 9) {
        local_5c = local_14;
        local_60 = (string *)
                   std::function<std::__cxx11::string_const&(Aws::Config::Profile_const&)>::
                   operator()((function<std::__cxx11::string_const&(Aws::Config::Profile_const&)> *)
                              (local_14 + 5),(Profile *)(local_48 + 0x18));
        cVar2 = std::__cxx11::string::empty();
        if (cVar2 != '\x01') {
          poVar6 = std::operator<<((ostream *)aoStack_1ac,(char *)*local_5c);
          poVar6 = std::operator<<(poVar6,'=');
          poVar6 = std::operator<<(poVar6,local_60);
          std::ostream::operator<<(poVar6,std::endl<char,std::char_traits<char>>);
        }
      }
      iVar5 = Profile::IsSsoSessionSet((Profile *)(local_48 + 0x18));
      if (iVar5 != 0) {
        local_64 = (SsoSession *)Profile::GetSsoSession((Profile *)(local_48 + 0x18));
        psVar7 = (string *)Profile::SsoSession::GetName_abi_cxx11_(local_64);
        local_1ec = std::
                    unordered_map<std::__cxx11::string,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>>>
                    ::find(auStack_1c8,psVar7);
        local_94 = std::
                   unordered_map<std::__cxx11::string,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>>>
                   ::end();
        bVar1 = std::__detail::operator!=
                          ((_Node_iterator_base *)&local_1ec,(_Node_iterator_base *)&local_94);
        if (bVar1) {
          iVar5 = std::__detail::
                  _Node_iterator<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,false,true>
                  ::operator->((_Node_iterator<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,false,true>
                                *)&local_1ec);
          this_00 = (SsoSession *)
                    std::reference_wrapper<Aws::Config::Profile::SsoSession_const>::get
                              ((reference_wrapper<Aws::Config::Profile::SsoSession_const> *)
                               (iVar5 + 0x18));
          iVar5 = Profile::SsoSession::operator!=(this_00,local_64);
          if (iVar5 == 0) goto LAB_00381372;
          bVar1 = true;
        }
        else {
LAB_00381372:
          bVar1 = false;
        }
        if (bVar1) {
          local_68 = (int *)Utils::Logging::GetLogSystem();
          if ((local_68 == (int *)0x0) ||
             (iVar5 = (**(code **)(*local_68 + 8))(local_68), iVar5 < 3)) {
            bVar1 = false;
          }
          else {
            bVar1 = true;
          }
          if (bVar1) {
            std::__cxx11::ostringstream::ostringstream(aoStack_2bc);
            poVar6 = std::operator<<((ostream *)aoStack_2bc,
                                     "2 or more profiles reference \'sso-session\' section with the same name but different properties: "
                                    );
            psVar7 = (string *)Profile::SsoSession::GetName_abi_cxx11_(local_64);
            std::operator<<(poVar6,psVar7);
            (**(code **)(*local_68 + 0x14))
                      (local_68,3,"Aws::Config::AWSConfigFileProfileConfigLoader",aoStack_2bc);
            std::__cxx11::ostringstream::~ostringstream(aoStack_2bc);
          }
        }
        else {
          psVar7 = (string *)Profile::SsoSession::GetName_abi_cxx11_(local_64);
          local_6c = std::cref<Aws::Config::Profile::SsoSession>(local_64);
          std::
          pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>
          ::pair<std::reference_wrapper<Aws::Config::Profile::SsoSession_const>,true>
                    (apStack_88,psVar7,(reference_wrapper *)&local_6c);
          std::
          unordered_map<std::__cxx11::string,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>>>
          ::insert(apStack_90);
          std::
          pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>
          ::~pair(apStack_88);
        }
        poVar6 = std::operator<<((ostream *)aoStack_1ac,"sso_session");
        poVar6 = std::operator<<(poVar6,'=');
        psVar7 = (string *)Profile::SsoSession::GetName_abi_cxx11_(local_64);
        poVar6 = std::operator<<(poVar6,psVar7);
        std::ostream::operator<<(poVar6,std::endl<char,std::char_traits<char>>);
      }
      std::ostream::operator<<((ostream *)aoStack_1ac,std::endl<char,std::char_traits<char>>);
      std::__cxx11::string::~string(asStack_1e8);
      std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>::
      operator++((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>
                  *)&local_1cc);
    }
    local_24 = auStack_1c8;
    local_1f0 = std::
                unordered_map<std::__cxx11::string,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>>>
                ::begin(local_24);
    local_1f4 = std::
                unordered_map<std::__cxx11::string,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>>>
                ::end();
    while (bVar1 = std::__detail::operator!=
                             ((_Node_iterator_base *)&local_1f0,(_Node_iterator_base *)&local_1f4),
          bVar1) {
      local_2c = (string *)
                 std::__detail::
                 _Node_iterator<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,false,true>
                 ::operator*((_Node_iterator<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,false,true>
                              *)&local_1f0);
      local_30 = (int *)Utils::Logging::GetLogSystem();
      if ((local_30 == (int *)0x0) || (iVar5 = (**(code **)(*local_30 + 8))(local_30), iVar5 < 5)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_2bc);
        poVar6 = std::operator<<((ostream *)aoStack_2bc,"Writing sso-session ");
        poVar6 = std::operator<<(poVar6,local_2c);
        std::operator<<(poVar6," to disk.");
        (**(code **)(*local_30 + 0x14))
                  (local_30,5,"Aws::Config::AWSConfigFileProfileConfigLoader",aoStack_2bc);
        std::__cxx11::ostringstream::~ostringstream(aoStack_2bc);
      }
      local_34 = (SsoSession *)
                 std::reference_wrapper<Aws::Config::Profile::SsoSession_const>::get
                           ((reference_wrapper<Aws::Config::Profile::SsoSession_const> *)
                            (local_2c + 0x18));
      poVar6 = std::operator<<((ostream *)aoStack_1ac,'[');
      poVar6 = std::operator<<(poVar6,"sso-session");
      poVar6 = std::operator<<(poVar6," ");
      psVar7 = (string *)Profile::SsoSession::GetName_abi_cxx11_(local_34);
      poVar6 = std::operator<<(poVar6,psVar7);
      poVar6 = std::operator<<(poVar6,']');
      std::ostream::operator<<(poVar6,std::endl<char,std::char_traits<char>>);
      local_38 = &DAT_006890e4;
      local_3c = &DAT_0068912c;
      for (local_18 = &DAT_006890e4; local_18 != local_3c; local_18 = local_18 + 9) {
        local_40 = local_18;
        local_44 = (string *)
                   std::
                   function<std::__cxx11::string_const&(Aws::Config::Profile::SsoSession_const&)>::
                   operator()((function<std::__cxx11::string_const&(Aws::Config::Profile::SsoSession_const&)>
                               *)(local_18 + 5),local_34);
        cVar2 = std::__cxx11::string::empty();
        if (cVar2 != '\x01') {
          poVar6 = std::operator<<((ostream *)aoStack_1ac,(char *)*local_40);
          poVar6 = std::operator<<(poVar6,'=');
          poVar6 = std::operator<<(poVar6,local_44);
          std::ostream::operator<<(poVar6,std::endl<char,std::char_traits<char>>);
        }
      }
      std::ostream::operator<<((ostream *)aoStack_1ac,std::endl<char,std::char_traits<char>>);
      std::__detail::
      _Node_iterator<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,false,true>
      ::operator++((_Node_iterator<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,false,true>
                    *)&local_1f0);
    }
    local_28 = (int *)Utils::Logging::GetLogSystem();
    if ((local_28 == (int *)0x0) || (iVar5 = (**(code **)(*local_28 + 8))(local_28), iVar5 < 4)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_2bc);
      poVar6 = std::operator<<((ostream *)aoStack_2bc,"Profiles written to config file ");
      std::operator<<(poVar6,(string *)(this + 0x30));
      (**(code **)(*local_28 + 0x14))
                (local_28,4,"Aws::Config::AWSConfigFileProfileConfigLoader",aoStack_2bc);
      std::__cxx11::ostringstream::~ostringstream(aoStack_2bc);
    }
    uVar3 = 1;
    std::
    unordered_map<std::__cxx11::string,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>>>
    ::~unordered_map(auStack_1c8);
  }
  else {
    local_1c = (int *)Utils::Logging::GetLogSystem();
    if ((local_1c == (int *)0x0) || (iVar5 = (**(code **)(*local_1c + 8))(local_1c), iVar5 < 3)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_2bc);
      poVar6 = std::operator<<((ostream *)aoStack_2bc,"Unable to open config file ");
      poVar6 = std::operator<<(poVar6,(string *)(this + 0x30));
      std::operator<<(poVar6," for writing.");
      (**(code **)(*local_1c + 0x14))
                (local_1c,3,"Aws::Config::AWSConfigFileProfileConfigLoader",aoStack_2bc);
      std::__cxx11::ostringstream::~ostringstream(aoStack_2bc);
    }
    uVar3 = 0;
  }
  std::ofstream::~ofstream(aoStack_1ac);
  return uVar3;
}
