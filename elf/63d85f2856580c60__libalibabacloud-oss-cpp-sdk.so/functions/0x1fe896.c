// 功能：ListObjectVersionsResult：执行赋值操作。
// 名称：operator=
// 地址：0x1fe896
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListObjectVersionsResult::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string
   const&) */

ListObjectVersionsResult * __thiscall
AlibabaCloud::OSS::ListObjectVersionsResult::operator=
          (ListObjectVersionsResult *this,string *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  bool bVar5;
  ObjectVersionSummary aOStack_4c8 [24];
  string asStack_4b0 [24];
  string asStack_498 [24];
  string local_480 [4];
  Owner aOStack_47c [20];
  string asStack_468 [24];
  string asStack_450 [24];
  longlong local_438;
  undefined1 local_430;
  Owner aOStack_42c [52];
  string asStack_3f8 [24];
  string asStack_3e0 [24];
  string asStack_3c8 [24];
  string asStack_3b0 [24];
  undefined1 auStack_398 [448];
  string asStack_1d8 [24];
  string asStack_1c0 [24];
  string asStack_1a8 [24];
  allocator aaStack_190 [4];
  allocator aaStack_18c [4];
  string asStack_188 [24];
  string asStack_170 [24];
  allocator aaStack_158 [4];
  allocator aaStack_154 [4];
  string asStack_150 [24];
  Owner aOStack_138 [48];
  string asStack_108 [24];
  string asStack_f0 [24];
  allocator aaStack_d8 [4];
  allocator aaStack_d4 [4];
  Owner aOStack_d0 [48];
  string asStack_a0 [24];
  string asStack_88 [24];
  string asStack_70 [24];
  string asStack_58 [24];
  int local_40;
  int local_3c;
  int local_38;
  char local_31;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;

  FUN_001d158a(auStack_398,1,0);
  uVar1 = std::__cxx11::string::c_str();
  uVar2 = std::__cxx11::string::size();
  local_2c = FUN_001d1bb0(auStack_398,uVar1,uVar2);
  if (local_2c != 0) goto LAB_001ff694;
  local_30 = FUN_001914ce(auStack_398);
  if (local_30 == 0) {
LAB_001fe928:
    bVar5 = false;
  }
  else {
    pcVar3 = (char *)FUN_001914b4(local_30);
    iVar4 = strncmp("ListVersionsResult",pcVar3,0x12);
    if (iVar4 != 0) goto LAB_001fe928;
    bVar5 = true;
  }
  if (bVar5) {
    local_24 = FUN_00191498(local_30,&DAT_002577f0);
    if ((local_24 == 0) || (iVar4 = FUN_001d0b3c(local_24), iVar4 == 0)) {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    if (bVar5) {
      pcVar3 = (char *)FUN_001d0b3c(local_24);
      std::__cxx11::string::operator=((string *)(this + 0x20),pcVar3);
    }
    local_24 = FUN_00191498(local_30,"Prefix");
    if ((local_24 == 0) || (iVar4 = FUN_001d0b3c(local_24), iVar4 == 0)) {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    if (bVar5) {
      pcVar3 = (char *)FUN_001d0b3c(local_24);
      std::__cxx11::string::operator=((string *)(this + 0x38),pcVar3);
    }
    local_24 = FUN_00191498(local_30,"KeyMarker");
    if ((local_24 == 0) || (iVar4 = FUN_001d0b3c(local_24), iVar4 == 0)) {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    if (bVar5) {
      pcVar3 = (char *)FUN_001d0b3c(local_24);
      std::__cxx11::string::operator=((string *)(this + 0x50),pcVar3);
    }
    local_24 = FUN_00191498(local_30,"NextKeyMarker");
    if ((local_24 == 0) || (iVar4 = FUN_001d0b3c(local_24), iVar4 == 0)) {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    if (bVar5) {
      pcVar3 = (char *)FUN_001d0b3c(local_24);
      std::__cxx11::string::operator=((string *)(this + 0x68),pcVar3);
    }
    local_24 = FUN_00191498(local_30,"VersionIdMarker");
    if ((local_24 == 0) || (iVar4 = FUN_001d0b3c(local_24), iVar4 == 0)) {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    if (bVar5) {
      pcVar3 = (char *)FUN_001d0b3c(local_24);
      std::__cxx11::string::operator=((string *)(this + 0x80),pcVar3);
    }
    local_24 = FUN_00191498(local_30,"NextVersionIdMarker");
    if ((local_24 == 0) || (iVar4 = FUN_001d0b3c(local_24), iVar4 == 0)) {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    if (bVar5) {
      pcVar3 = (char *)FUN_001d0b3c(local_24);
      std::__cxx11::string::operator=((string *)(this + 0x98),pcVar3);
    }
    local_24 = FUN_00191498(local_30,"Delimiter");
    if ((local_24 == 0) || (iVar4 = FUN_001d0b3c(local_24), iVar4 == 0)) {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    if (bVar5) {
      pcVar3 = (char *)FUN_001d0b3c(local_24);
      std::__cxx11::string::operator=((string *)(this + 0xb0),pcVar3);
    }
    local_24 = FUN_00191498(local_30,"MaxKeys");
    if ((local_24 == 0) || (iVar4 = FUN_001d0b3c(local_24), iVar4 == 0)) {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    if (bVar5) {
      pcVar3 = (char *)FUN_001d0b3c(local_24);
      iVar4 = atoi(pcVar3);
      *(int *)(this + 0xe4) = iVar4;
    }
    local_24 = FUN_00191498(local_30,"IsTruncated");
    if ((local_24 == 0) || (iVar4 = FUN_001d0b3c(local_24), iVar4 == 0)) {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    if (bVar5) {
      pcVar3 = (char *)FUN_001d0b3c(local_24);
      iVar4 = strncmp("true",pcVar3,4);
      this[0xe0] = (ListObjectVersionsResult)(iVar4 == 0);
    }
    local_24 = FUN_00191498(local_30,"EncodingType");
    if ((local_24 == 0) || (iVar4 = FUN_001d0b3c(local_24), iVar4 == 0)) {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    if (bVar5) {
      pcVar3 = (char *)FUN_001d0b3c(local_24);
      std::__cxx11::string::operator=((string *)(this + 200),pcVar3);
    }
    uVar1 = std::__cxx11::string::c_str();
    FUN_0022a6bc(asStack_1d8,uVar1);
    uVar1 = 3;
    iVar4 = std::__cxx11::string::compare((uint)asStack_1d8,0,(char *)0x3,0x257878);
    local_31 = iVar4 == 0;
    std::__cxx11::string::~string(asStack_1d8);
    for (local_24 = FUN_00191498(local_30,"CommonPrefixes","CommonPrefixes",local_30,uVar1);
        local_24 != 0; local_24 = FUN_001e3e8a(local_24,"CommonPrefixes")) {
      local_38 = FUN_00191498(local_24,"Prefix","Prefix",local_24,uVar1);
      if ((local_38 == 0) || (iVar4 = FUN_001d0b3c(local_38), iVar4 == 0)) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      if (bVar5) {
        bVar5 = local_31 == '\0';
        if (bVar5) {
          pcVar3 = (char *)FUN_001d0b3c(local_38);
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_1c0,pcVar3,aaStack_18c);
        }
        else {
          pcVar3 = (char *)FUN_001d0b3c(local_38);
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_1a8,pcVar3,aaStack_190);
          FUN_002295b8(asStack_1c0,asStack_1a8);
        }
        std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::push_back
                  ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                   (this + 0xe8),asStack_1c0);
        std::__cxx11::string::~string(asStack_1c0);
        if (bVar5) {
          std::allocator<char>::~allocator((allocator<char> *)aaStack_18c);
        }
        else {
          std::__cxx11::string::~string(asStack_1a8);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_190);
        }
      }
    }
    for (local_28 = FUN_00191498(local_30,"Version","Version",local_30,uVar1); local_28 != 0;
        local_28 = FUN_001e3e8a(local_28,"Version")) {
      ObjectVersionSummary::ObjectVersionSummary(aOStack_4c8);
      local_24 = FUN_00191498(local_28,&DAT_00257894);
      if ((local_24 == 0) || (iVar4 = FUN_001d0b3c(local_24), iVar4 == 0)) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      if (bVar5) {
        bVar5 = local_31 == '\0';
        if (bVar5) {
          pcVar3 = (char *)FUN_001d0b3c(local_24);
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_188,pcVar3,aaStack_154);
        }
        else {
          pcVar3 = (char *)FUN_001d0b3c(local_24);
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_170,pcVar3,aaStack_158);
          FUN_002295b8(asStack_188,asStack_170);
        }
        std::__cxx11::string::operator=((string *)aOStack_4c8,asStack_188);
        std::__cxx11::string::~string(asStack_188);
        if (bVar5) {
          std::allocator<char>::~allocator((allocator<char> *)aaStack_154);
        }
        else {
          std::__cxx11::string::~string(asStack_170);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_158);
        }
      }
      local_24 = FUN_00191498(local_28,"VersionId");
      if ((local_24 == 0) || (iVar4 = FUN_001d0b3c(local_24), iVar4 == 0)) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      if (bVar5) {
        pcVar3 = (char *)FUN_001d0b3c(local_24);
        std::__cxx11::string::operator=(asStack_4b0,pcVar3);
      }
      local_24 = FUN_00191498(local_28,"IsLatest");
      if ((local_24 == 0) || (iVar4 = FUN_001d0b3c(local_24), iVar4 == 0)) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      if (bVar5) {
        pcVar3 = (char *)FUN_001d0b3c(local_24);
        iVar4 = strncmp("true",pcVar3,4);
        local_430 = iVar4 == 0;
      }
      local_24 = FUN_00191498(local_28,"LastModified");
      if ((local_24 == 0) || (iVar4 = FUN_001d0b3c(local_24), iVar4 == 0)) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      if (bVar5) {
        pcVar3 = (char *)FUN_001d0b3c(local_24);
        std::__cxx11::string::operator=(local_480,pcVar3);
      }
      local_24 = FUN_00191498(local_28,&DAT_002578c0);
      if ((local_24 == 0) || (iVar4 = FUN_001d0b3c(local_24), iVar4 == 0)) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      if (bVar5) {
        uVar1 = FUN_001d0b3c(local_24);
        FUN_0022a65c(asStack_150,uVar1);
        std::__cxx11::string::operator=(asStack_498,asStack_150);
        std::__cxx11::string::~string(asStack_150);
      }
      local_24 = FUN_00191498(local_28,&DAT_002578c8);
      if ((local_24 == 0) || (iVar4 = FUN_001d0b3c(local_24), iVar4 == 0)) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      if (bVar5) {
        pcVar3 = (char *)FUN_001d0b3c(local_24);
        local_438 = atoll(pcVar3);
      }
      local_24 = FUN_00191498(local_28,"StorageClass");
      if ((local_24 == 0) || (iVar4 = FUN_001d0b3c(local_24), iVar4 == 0)) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      if (bVar5) {
        pcVar3 = (char *)FUN_001d0b3c(local_24);
        std::__cxx11::string::operator=(asStack_468,pcVar3);
      }
      local_24 = FUN_00191498(local_28,&DAT_002578e0);
      if ((local_24 == 0) || (iVar4 = FUN_001d0b3c(local_24), iVar4 == 0)) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      if (bVar5) {
        pcVar3 = (char *)FUN_001d0b3c(local_24);
        std::__cxx11::string::operator=(asStack_450,pcVar3);
      }
      local_24 = FUN_00191498(local_28,"Owner");
      std::__cxx11::string::string(asStack_3b0);
      std::__cxx11::string::string(asStack_3c8);
      if (local_24 != 0) {
        local_3c = FUN_00191498(local_24,&DAT_002578f0);
        if ((local_3c == 0) || (iVar4 = FUN_001d0b3c(local_3c), iVar4 == 0)) {
          bVar5 = false;
        }
        else {
          bVar5 = true;
        }
        if (bVar5) {
          pcVar3 = (char *)FUN_001d0b3c(local_3c);
          std::__cxx11::string::operator=(asStack_3b0,pcVar3);
        }
        local_3c = FUN_00191498(local_24,"DisplayName");
        if ((local_3c == 0) || (iVar4 = FUN_001d0b3c(local_3c), iVar4 == 0)) {
          bVar5 = false;
        }
        else {
          bVar5 = true;
        }
        if (bVar5) {
          pcVar3 = (char *)FUN_001d0b3c(local_3c);
          std::__cxx11::string::operator=(asStack_3c8,pcVar3);
        }
      }
      Owner::Owner(aOStack_138,asStack_3b0,asStack_3c8);
      Owner::operator=(aOStack_42c,aOStack_138);
      Owner::~Owner(aOStack_138);
      std::
      vector<AlibabaCloud::OSS::ObjectVersionSummary,std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>>
      ::push_back((vector<AlibabaCloud::OSS::ObjectVersionSummary,std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>>
                   *)(this + 0xf4),aOStack_4c8);
      std::__cxx11::string::~string(asStack_3c8);
      std::__cxx11::string::~string(asStack_3b0);
      ObjectVersionSummary::~ObjectVersionSummary(aOStack_4c8);
    }
    for (local_28 = FUN_00191498(local_30,"DeleteMarker"); local_28 != 0;
        local_28 = FUN_001e3e8a(local_28,"DeleteMarker")) {
      DeleteMarkerSummary::DeleteMarkerSummary((DeleteMarkerSummary *)aOStack_4c8);
      local_24 = FUN_00191498(local_28,&DAT_00257894);
      if ((local_24 == 0) || (iVar4 = FUN_001d0b3c(local_24), iVar4 == 0)) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      if (bVar5) {
        bVar5 = local_31 == '\0';
        if (bVar5) {
          pcVar3 = (char *)FUN_001d0b3c(local_24);
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_108,pcVar3,aaStack_d4);
        }
        else {
          pcVar3 = (char *)FUN_001d0b3c(local_24);
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_f0,pcVar3,aaStack_d8);
          FUN_002295b8(asStack_108,asStack_f0);
        }
        std::__cxx11::string::operator=((string *)aOStack_4c8,asStack_108);
        std::__cxx11::string::~string(asStack_108);
        if (bVar5) {
          std::allocator<char>::~allocator((allocator<char> *)aaStack_d4);
        }
        else {
          std::__cxx11::string::~string(asStack_f0);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_d8);
        }
      }
      local_24 = FUN_00191498(local_28,"VersionId");
      if ((local_24 == 0) || (iVar4 = FUN_001d0b3c(local_24), iVar4 == 0)) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      if (bVar5) {
        pcVar3 = (char *)FUN_001d0b3c(local_24);
        std::__cxx11::string::operator=(asStack_4b0,pcVar3);
      }
      local_24 = FUN_00191498(local_28,"IsLatest");
      if ((local_24 == 0) || (iVar4 = FUN_001d0b3c(local_24), iVar4 == 0)) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      if (bVar5) {
        pcVar3 = (char *)FUN_001d0b3c(local_24);
        iVar4 = strncmp("true",pcVar3,4);
        local_480[0] = (string)(iVar4 == 0);
      }
      local_24 = FUN_00191498(local_28,"LastModified");
      if ((local_24 == 0) || (iVar4 = FUN_001d0b3c(local_24), iVar4 == 0)) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      if (bVar5) {
        pcVar3 = (char *)FUN_001d0b3c(local_24);
        std::__cxx11::string::operator=(asStack_498,pcVar3);
      }
      local_24 = FUN_00191498(local_28,"Owner");
      std::__cxx11::string::string(asStack_3e0);
      std::__cxx11::string::string(asStack_3f8);
      if (local_24 != 0) {
        local_40 = FUN_00191498(local_24,&DAT_002578f0);
        if ((local_40 == 0) || (iVar4 = FUN_001d0b3c(local_40), iVar4 == 0)) {
          bVar5 = false;
        }
        else {
          bVar5 = true;
        }
        if (bVar5) {
          pcVar3 = (char *)FUN_001d0b3c(local_40);
          std::__cxx11::string::operator=(asStack_3e0,pcVar3);
        }
        local_40 = FUN_00191498(local_24,"DisplayName");
        if ((local_40 == 0) || (iVar4 = FUN_001d0b3c(local_40), iVar4 == 0)) {
          bVar5 = false;
        }
        else {
          bVar5 = true;
        }
        if (bVar5) {
          pcVar3 = (char *)FUN_001d0b3c(local_40);
          std::__cxx11::string::operator=(asStack_3f8,pcVar3);
        }
      }
      Owner::Owner(aOStack_d0,asStack_3e0,asStack_3f8);
      Owner::operator=(aOStack_47c,aOStack_d0);
      Owner::~Owner(aOStack_d0);
      std::
      vector<AlibabaCloud::OSS::DeleteMarkerSummary,std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>>
      ::push_back((vector<AlibabaCloud::OSS::DeleteMarkerSummary,std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>>
                   *)(this + 0x100),(DeleteMarkerSummary *)aOStack_4c8);
      std::__cxx11::string::~string(asStack_3f8);
      std::__cxx11::string::~string(asStack_3e0);
      DeleteMarkerSummary::~DeleteMarkerSummary((DeleteMarkerSummary *)aOStack_4c8);
    }
    if (local_31 != '\0') {
      FUN_002295b8(asStack_a0,this + 0xb0);
      std::__cxx11::string::operator=((string *)(this + 0xb0),asStack_a0);
      std::__cxx11::string::~string(asStack_a0);
      FUN_002295b8(asStack_88,this + 0x50);
      std::__cxx11::string::operator=((string *)(this + 0x50),asStack_88);
      std::__cxx11::string::~string(asStack_88);
      FUN_002295b8(asStack_70,this + 0x68);
      std::__cxx11::string::operator=((string *)(this + 0x68),asStack_70);
      std::__cxx11::string::~string(asStack_70);
      FUN_002295b8(asStack_58,this + 0x38);
      std::__cxx11::string::operator=((string *)(this + 0x38),asStack_58);
      std::__cxx11::string::~string(asStack_58);
    }
  }
  this[4] = (ListObjectVersionsResult)0x1;
LAB_001ff694:
  FUN_001d1638(auStack_398);
  return this;
}
