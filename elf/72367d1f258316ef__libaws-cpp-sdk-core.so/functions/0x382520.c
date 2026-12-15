// 功能：EC2InstanceProfileConfigLoader::LoadInternal 通过 EC2MetadataClient 从 IMDS 拉取实例凭据 JSON，解析 AccessKeyId、SecretAccessKey、Token、Expiration 与 Code/Region，校验客户端、调用结果、解析结果及过期时间；任一步失败或凭据已过期时记录日志并拒绝更新，成功则更新 InstanceProfile 的凭据与区域。
// 名称：LoadInternal
// 地址：0x382520
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::EC2InstanceProfileConfigLoader::LoadInternal() */

undefined4 __thiscall
Aws::Config::EC2InstanceProfileConfigLoader::LoadInternal(EC2InstanceProfileConfigLoader *this)

{
  char cVar1;
  int iVar2;
  ostream *poVar3;
  int *piVar4;
  Profile *this_00;
  int iVar5;
  undefined4 uVar6;
  bool bVar7;
  undefined8 uVar8;
  longlong lVar9;
  longlong lVar10;
  ostringstream aoStack_580 [200];
  Profile aPStack_4b8 [480];
  string asStack_2d8 [24];
  DateTime aDStack_2c0 [20];
  undefined4 local_2ac;
  string asStack_2a8 [24];
  string asStack_290 [24];
  string asStack_278 [24];
  JsonValue aJStack_260 [32];
  string asStack_240 [24];
  DateTime aDStack_228 [16];
  DateTime aDStack_218 [20];
  JsonView aJStack_204 [24];
  string asStack_1ec [24];
  allocator aaStack_1d4 [4];
  DateTime aDStack_1d0 [16];
  DateTime aDStack_1c0 [20];
  JsonView aJStack_1ac [24];
  string asStack_194 [24];
  allocator aaStack_17c [4];
  DateTime aDStack_178 [20];
  JsonView aJStack_164 [24];
  string asStack_14c [24];
  allocator aaStack_134 [4];
  JsonView aJStack_130 [24];
  string asStack_118 [24];
  allocator aaStack_100 [4];
  JsonView aJStack_fc [24];
  string asStack_e4 [24];
  allocator aaStack_cc [4];
  AWSCredentials aAStack_c8 [88];
  string asStack_70 [24];
  allocator aaStack_58 [4];
  string asStack_54 [24];
  allocator aaStack_3c [4];
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;
  char *local_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  Utils::DateTime::Now(aDStack_228);
  uVar8 = Utils::DateTime::Millis();
  iVar2 = (int)((ulonglong)uVar8 >> 0x20);
  iVar5 = *(int *)(this + 0x3c);
  bVar7 = (uint)uVar8 < *(uint *)(this + 0x38);
  if ((int)((iVar2 - iVar5) - (uint)bVar7) < 0 !=
      (SBORROW4(iVar2,iVar5) != SBORROW4(iVar2 - iVar5,(uint)bVar7))) {
    local_38 = (int *)Utils::Logging::GetLogSystem();
    if ((local_38 == (int *)0x0) || (iVar2 = (**(code **)(*local_38 + 8))(local_38), iVar2 < 2)) {
      bVar7 = false;
    }
    else {
      bVar7 = true;
    }
    if (bVar7) {
      std::__cxx11::ostringstream::ostringstream(aoStack_580);
      poVar3 = std::operator<<((ostream *)aoStack_580,"Skipping IMDS call until ");
      std::ostream::operator<<(poVar3,*(longlong *)(this + 0x38));
      (**(code **)(*local_38 + 0x14))
                (local_38,2,"Aws::Config::EC2InstanceProfileConfigLoader",aoStack_580);
      std::__cxx11::ostringstream::~ostringstream(aoStack_580);
    }
    return 1;
  }
  Utils::DateTime::Now(aDStack_218);
  uVar8 = Utils::DateTime::Millis();
  *(undefined8 *)(this + 0x38) = uVar8;
  bVar7 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(this + 0x30));
  if (!bVar7) {
    local_34 = (int *)Utils::Logging::GetLogSystem();
    if ((local_34 == (int *)0x0) || (iVar2 = (**(code **)(*local_34 + 8))(local_34), iVar2 < 1)) {
      bVar7 = false;
    }
    else {
      bVar7 = true;
    }
    if (bVar7) {
      std::__cxx11::ostringstream::ostringstream(aoStack_580);
      std::operator<<((ostream *)aoStack_580,"EC2MetadataClient is a nullptr!");
      (**(code **)(*local_34 + 0x14))
                (local_34,1,"Aws::Config::EC2InstanceProfileConfigLoader",aoStack_580);
      std::__cxx11::ostringstream::~ostringstream(aoStack_580);
    }
    return 0;
  }
  piVar4 = (int *)std::
                  __shared_ptr_access<Aws::Internal::EC2MetadataClient,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->((__shared_ptr_access<Aws::Internal::EC2MetadataClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)(this + 0x30));
  (**(code **)(*piVar4 + 0x1c))(asStack_240,piVar4);
  iVar2 = std::__cxx11::string::empty();
  if (iVar2 != 0) {
    uVar6 = 0;
    goto LAB_00382cba;
  }
  Utils::Json::JsonValue::JsonValue(aJStack_260,asStack_240);
  cVar1 = Utils::Json::JsonValue::WasParseSuccessful(aJStack_260);
  if (cVar1 == '\x01') {
    local_14 = "AccessKeyId";
    local_18 = "SecretAccessKey";
    local_1c = "Expiration";
    local_20 = "Code";
    std::__cxx11::string::string(asStack_278);
    std::__cxx11::string::string(asStack_290);
    std::__cxx11::string::string(asStack_2a8);
    local_2ac = Utils::Json::JsonValue::View(aJStack_260);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_1ec,local_1c,aaStack_1d4);
    Utils::Json::JsonView::GetString(aJStack_204,(string *)&local_2ac);
    Utils::DateTime::DateTime(aDStack_2c0,aJStack_204,1);
    std::__cxx11::string::~string((string *)aJStack_204);
    std::__cxx11::string::~string(asStack_1ec);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1d4);
    iVar2 = Utils::DateTime::WasParseSuccessful(aDStack_2c0);
    if (iVar2 == 0) {
LAB_00382842:
      bVar7 = false;
    }
    else {
      Utils::DateTime::Now(aDStack_1d0);
      iVar2 = Utils::DateTime::operator>(aDStack_1d0,aDStack_2c0);
      if (iVar2 == 0) goto LAB_00382842;
      bVar7 = true;
    }
    if (bVar7) {
      local_2c = (int *)Utils::Logging::GetLogSystem();
      if ((local_2c == (int *)0x0) || (iVar2 = (**(code **)(*local_2c + 8))(local_2c), iVar2 < 2)) {
        bVar7 = false;
      }
      else {
        bVar7 = true;
      }
      if (bVar7) {
        std::__cxx11::ostringstream::ostringstream(aoStack_580);
        std::operator<<((ostream *)aoStack_580,
                        "Expiration Time of Credentials in the past, refusing to update credentials"
                       );
        (**(code **)(*local_2c + 0x14))
                  (local_2c,2,"Aws::Config::EC2InstanceProfileConfigLoader",aoStack_580);
        std::__cxx11::ostringstream::~ostringstream(aoStack_580);
      }
      Utils::DateTime::Now(aDStack_1c0);
      lVar9 = Utils::DateTime::Millis();
      lVar10 = calculateRetryTime();
      *(longlong *)(this + 0x38) = lVar9 + lVar10;
    }
    else {
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_194,local_20,aaStack_17c);
      Utils::Json::JsonView::GetString(aJStack_1ac,(string *)&local_2ac);
      bVar7 = std::operator==((string *)aJStack_1ac,"InternalServiceException");
      std::__cxx11::string::~string((string *)aJStack_1ac);
      std::__cxx11::string::~string(asStack_194);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_17c);
      if (bVar7) {
        local_28 = (int *)Utils::Logging::GetLogSystem();
        if ((local_28 == (int *)0x0) || (iVar2 = (**(code **)(*local_28 + 8))(local_28), iVar2 < 2))
        {
          bVar7 = false;
        }
        else {
          bVar7 = true;
        }
        if (bVar7) {
          std::__cxx11::ostringstream::ostringstream(aoStack_580);
          std::operator<<((ostream *)aoStack_580,"IMDS call failed, refusing to update credentials")
          ;
          (**(code **)(*local_28 + 0x14))
                    (local_28,2,"Aws::Config::EC2InstanceProfileConfigLoader",aoStack_580);
          std::__cxx11::ostringstream::~ostringstream(aoStack_580);
        }
        Utils::DateTime::Now(aDStack_178);
        lVar9 = Utils::DateTime::Millis();
        lVar10 = calculateRetryTime();
        *(longlong *)(this + 0x38) = lVar9 + lVar10;
      }
      else {
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_14c,local_14,aaStack_134);
        Utils::Json::JsonView::GetString(aJStack_164,(string *)&local_2ac);
        std::__cxx11::string::operator=(asStack_278,(string *)aJStack_164);
        std::__cxx11::string::~string((string *)aJStack_164);
        std::__cxx11::string::~string(asStack_14c);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_134);
        local_24 = (int *)Utils::Logging::GetLogSystem();
        if ((local_24 == (int *)0x0) || (iVar2 = (**(code **)(*local_24 + 8))(local_24), iVar2 < 4))
        {
          bVar7 = false;
        }
        else {
          bVar7 = true;
        }
        if (bVar7) {
          std::__cxx11::ostringstream::ostringstream(aoStack_580);
          poVar3 = std::operator<<((ostream *)aoStack_580,
                                   "Successfully pulled credentials from metadata service with access key "
                                  );
          std::operator<<(poVar3,asStack_278);
          (**(code **)(*local_24 + 0x14))
                    (local_24,4,"Aws::Config::EC2InstanceProfileConfigLoader",aoStack_580);
          std::__cxx11::ostringstream::~ostringstream(aoStack_580);
        }
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_118,local_18,aaStack_100);
        Utils::Json::JsonView::GetString(aJStack_130,(string *)&local_2ac);
        std::__cxx11::string::operator=(asStack_290,(string *)aJStack_130);
        std::__cxx11::string::~string((string *)aJStack_130);
        std::__cxx11::string::~string(asStack_118);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_100);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_e4,"Token",aaStack_cc);
        Utils::Json::JsonView::GetString(aJStack_fc,(string *)&local_2ac);
        std::__cxx11::string::operator=(asStack_2a8,(string *)aJStack_fc);
        std::__cxx11::string::~string((string *)aJStack_fc);
        std::__cxx11::string::~string(asStack_e4);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_cc);
        piVar4 = (int *)std::
                        __shared_ptr_access<Aws::Internal::EC2MetadataClient,(__gnu_cxx::_Lock_policy)2,false,false>
                        ::operator->((__shared_ptr_access<Aws::Internal::EC2MetadataClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                      *)(this + 0x30));
        (**(code **)(*piVar4 + 0x20))(asStack_2d8,piVar4);
        Profile::Profile(aPStack_4b8);
        Auth::AWSCredentials::AWSCredentials(aAStack_c8,asStack_278,asStack_290,asStack_2a8);
        Profile::SetCredentials(aPStack_4b8,aAStack_c8);
        Auth::AWSCredentials::~AWSCredentials(aAStack_c8);
        Profile::SetRegion(aPStack_4b8,asStack_2d8);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_70,"InstanceProfile",aaStack_58);
        Profile::SetName(aPStack_4b8,asStack_70);
        std::__cxx11::string::~string(asStack_70);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_58);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_54,"InstanceProfile",aaStack_3c);
        this_00 = (Profile *)
                  std::
                  map<std::__cxx11::string,Aws::Config::Profile,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
                  ::operator[]((map<std::__cxx11::string,Aws::Config::Profile,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
                                *)(this + 4),asStack_54);
        Profile::operator=(this_00,aPStack_4b8);
        std::__cxx11::string::~string(asStack_54);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_3c);
        Profile::~Profile(aPStack_4b8);
        std::__cxx11::string::~string(asStack_2d8);
      }
    }
    uVar6 = 1;
    std::__cxx11::string::~string(asStack_2a8);
    std::__cxx11::string::~string(asStack_290);
    std::__cxx11::string::~string(asStack_278);
  }
  else {
    local_30 = (int *)Utils::Logging::GetLogSystem();
    if ((local_30 == (int *)0x0) || (iVar2 = (**(code **)(*local_30 + 8))(local_30), iVar2 < 2)) {
      bVar7 = false;
    }
    else {
      bVar7 = true;
    }
    if (bVar7) {
      std::__cxx11::ostringstream::ostringstream(aoStack_580);
      std::operator<<((ostream *)aoStack_580,"Failed to parse output from EC2MetadataService.");
      (**(code **)(*local_30 + 0x14))
                (local_30,2,"Aws::Config::EC2InstanceProfileConfigLoader",aoStack_580);
      std::__cxx11::ostringstream::~ostringstream(aoStack_580);
    }
    uVar6 = 0;
  }
  Utils::Json::JsonValue::~JsonValue(aJStack_260);
LAB_00382cba:
  std::__cxx11::string::~string(asStack_240);
  return uVar6;
}
