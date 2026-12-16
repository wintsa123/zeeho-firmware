// 功能：ListObjectsV2Result：执行赋值操作。
// 名称：operator=
// 地址：0x2023ae
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListObjectsV2Result::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string const&) */

ListObjectsV2Result * __thiscall
AlibabaCloud::OSS::ListObjectsV2Result::operator=(ListObjectsV2Result *this,string *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  bool bVar5;
  ObjectSummary aOStack_3f8 [24];
  string asStack_3e0 [24];
  longlong local_3c8;
  string asStack_3c0 [24];
  string asStack_3a8 [24];
  string asStack_390 [24];
  Owner aOStack_378 [52];
  string asStack_344 [24];
  string asStack_32c [24];
  undefined1 auStack_314 [448];
  string asStack_154 [24];
  string asStack_13c [24];
  string asStack_124 [24];
  allocator aaStack_10c [4];
  allocator aaStack_108 [4];
  string asStack_104 [24];
  string asStack_ec [24];
  allocator aaStack_d4 [4];
  allocator aaStack_d0 [4];
  string asStack_cc [24];
  Owner aOStack_b4 [48];
  string asStack_84 [24];
  string asStack_6c [24];
  string asStack_54 [24];
  int local_3c;
  int local_38;
  char local_31;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;

  FUN_001d158a(auStack_314,1,0);
  uVar1 = std::__cxx11::string::c_str();
  uVar2 = std::__cxx11::string::size();
  local_2c = FUN_001d1bb0(auStack_314,uVar1,uVar2);
  if (local_2c != 0) goto LAB_00202d72;
  local_30 = FUN_001914ce(auStack_314);
  if (local_30 == 0) {
LAB_00202440:
    bVar5 = false;
  }
  else {
    pcVar3 = (char *)FUN_001914b4(local_30);
    iVar4 = strncmp("ListBucketResult",pcVar3,0x10);
    if (iVar4 != 0) goto LAB_00202440;
    bVar5 = true;
  }
  if (bVar5) {
    local_24 = FUN_00191498(local_30,&DAT_00257c54);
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
    local_24 = FUN_00191498(local_30,"StartAfter");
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
    local_24 = FUN_00191498(local_30,"ContinuationToken");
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
    local_24 = FUN_00191498(local_30,"NextContinuationToken");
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
    local_24 = FUN_00191498(local_30,"Delimiter");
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
      *(int *)(this + 200) = iVar4;
    }
    local_24 = FUN_00191498(local_30,"KeyCount");
    if ((local_24 == 0) || (iVar4 = FUN_001d0b3c(local_24), iVar4 == 0)) {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    if (bVar5) {
      pcVar3 = (char *)FUN_001d0b3c(local_24);
      iVar4 = atoi(pcVar3);
      *(int *)(this + 0xcc) = iVar4;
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
      this[0xd0] = (ListObjectsV2Result)(iVar4 == 0);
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
      std::__cxx11::string::operator=((string *)(this + 0xb0),pcVar3);
    }
    uVar1 = std::__cxx11::string::c_str();
    FUN_0022a6bc(asStack_154,uVar1);
    uVar1 = 3;
    iVar4 = std::__cxx11::string::compare((uint)asStack_154,0,(char *)0x3,0x257ce0);
    local_31 = iVar4 == 0;
    std::__cxx11::string::~string(asStack_154);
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
          std::__cxx11::string::string(asStack_13c,pcVar3,aaStack_108);
        }
        else {
          pcVar3 = (char *)FUN_001d0b3c(local_38);
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_124,pcVar3,aaStack_10c);
          FUN_002295b8(asStack_13c,asStack_124);
        }
        std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::push_back
                  ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                   (this + 0xd4),asStack_13c);
        std::__cxx11::string::~string(asStack_13c);
        if (bVar5) {
          std::allocator<char>::~allocator((allocator<char> *)aaStack_108);
        }
        else {
          std::__cxx11::string::~string(asStack_124);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_10c);
        }
      }
    }
    for (local_28 = FUN_00191498(local_30,"Contents","Contents",local_30,uVar1); local_28 != 0;
        local_28 = FUN_001e3e8a(local_28,"Contents")) {
      ObjectSummary::ObjectSummary(aOStack_3f8);
      local_24 = FUN_00191498(local_28,&DAT_00257d00);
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
          std::__cxx11::string::string(asStack_104,pcVar3,aaStack_d0);
        }
        else {
          pcVar3 = (char *)FUN_001d0b3c(local_24);
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_ec,pcVar3,aaStack_d4);
          FUN_002295b8(asStack_104,asStack_ec);
        }
        std::__cxx11::string::operator=((string *)aOStack_3f8,asStack_104);
        std::__cxx11::string::~string(asStack_104);
        if (bVar5) {
          std::allocator<char>::~allocator((allocator<char> *)aaStack_d0);
        }
        else {
          std::__cxx11::string::~string(asStack_ec);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_d4);
        }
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
        std::__cxx11::string::operator=(asStack_3c0,pcVar3);
      }
      local_24 = FUN_00191498(local_28,&DAT_00257d14);
      if ((local_24 == 0) || (iVar4 = FUN_001d0b3c(local_24), iVar4 == 0)) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      if (bVar5) {
        uVar1 = FUN_001d0b3c(local_24);
        FUN_0022a65c(asStack_cc,uVar1);
        std::__cxx11::string::operator=(asStack_3e0,asStack_cc);
        std::__cxx11::string::~string(asStack_cc);
      }
      local_24 = FUN_00191498(local_28,&DAT_00257d1c);
      if ((local_24 == 0) || (iVar4 = FUN_001d0b3c(local_24), iVar4 == 0)) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      if (bVar5) {
        pcVar3 = (char *)FUN_001d0b3c(local_24);
        local_3c8 = atoll(pcVar3);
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
        std::__cxx11::string::operator=(asStack_3a8,pcVar3);
      }
      local_24 = FUN_00191498(local_28,&DAT_00257d34);
      if ((local_24 == 0) || (iVar4 = FUN_001d0b3c(local_24), iVar4 == 0)) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      if (bVar5) {
        pcVar3 = (char *)FUN_001d0b3c(local_24);
        std::__cxx11::string::operator=(asStack_390,pcVar3);
      }
      local_24 = FUN_00191498(local_28,"Owner");
      std::__cxx11::string::string(asStack_32c);
      std::__cxx11::string::string(asStack_344);
      if (local_24 != 0) {
        local_3c = FUN_00191498(local_24,&DAT_00257d44);
        if ((local_3c == 0) || (iVar4 = FUN_001d0b3c(local_3c), iVar4 == 0)) {
          bVar5 = false;
        }
        else {
          bVar5 = true;
        }
        if (bVar5) {
          pcVar3 = (char *)FUN_001d0b3c(local_3c);
          std::__cxx11::string::operator=(asStack_32c,pcVar3);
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
          std::__cxx11::string::operator=(asStack_344,pcVar3);
        }
      }
      Owner::Owner(aOStack_b4,asStack_32c,asStack_344);
      Owner::operator=(aOStack_378,aOStack_b4);
      Owner::~Owner(aOStack_b4);
      std::vector<AlibabaCloud::OSS::ObjectSummary,std::allocator<AlibabaCloud::OSS::ObjectSummary>>
      ::push_back((vector<AlibabaCloud::OSS::ObjectSummary,std::allocator<AlibabaCloud::OSS::ObjectSummary>>
                   *)(this + 0xe0),aOStack_3f8);
      std::__cxx11::string::~string(asStack_344);
      std::__cxx11::string::~string(asStack_32c);
      ObjectSummary::~ObjectSummary(aOStack_3f8);
    }
    if (local_31 != '\0') {
      FUN_002295b8(asStack_84,this + 0x98);
      std::__cxx11::string::operator=((string *)(this + 0x98),asStack_84);
      std::__cxx11::string::~string(asStack_84);
      FUN_002295b8(asStack_6c,this + 0x50);
      std::__cxx11::string::operator=((string *)(this + 0x50),asStack_6c);
      std::__cxx11::string::~string(asStack_6c);
      FUN_002295b8(asStack_54,this + 0x38);
      std::__cxx11::string::operator=((string *)(this + 0x38),asStack_54);
      std::__cxx11::string::~string(asStack_54);
    }
  }
  this[4] = (ListObjectsV2Result)0x1;
LAB_00202d72:
  FUN_001d1638(auStack_314);
  return this;
}
