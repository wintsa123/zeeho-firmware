// 功能：ListPartsResult：执行赋值操作。
// 名称：operator=
// 地址：0x203346
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListPartsResult::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string const&) */

ListPartsResult * __thiscall
AlibabaCloud::OSS::ListPartsResult::operator=(ListPartsResult *this,string *param_1)

{
  ListPartsResult LVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  ulong uVar6;
  bool bVar7;
  int local_2a8 [2];
  longlong local_2a0;
  ulonglong local_298;
  string asStack_290 [24];
  string asStack_278 [28];
  undefined1 auStack_25c [448];
  string asStack_9c [24];
  string asStack_84 [24];
  string asStack_6c [24];
  allocator aaStack_54 [4];
  allocator aaStack_50 [4];
  string asStack_4c [27];
  char local_31;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;

  FUN_001d158a(auStack_25c,1,0);
  uVar2 = std::__cxx11::string::c_str();
  uVar3 = std::__cxx11::string::size();
  local_28 = FUN_001d1bb0(auStack_25c,uVar2,uVar3);
  if (local_28 != 0) goto LAB_00203944;
  local_2c = FUN_001914ce(auStack_25c);
  if (local_2c == 0) {
LAB_002033d8:
    bVar7 = false;
  }
  else {
    pcVar4 = (char *)FUN_001914b4(local_2c);
    iVar5 = strncmp("ListPartsResult",pcVar4,0xf);
    if (iVar5 != 0) goto LAB_002033d8;
    bVar7 = true;
  }
  if (bVar7) {
    local_30 = FUN_00191498(local_2c,"EncodingType");
    if ((local_30 == 0) || (iVar5 = FUN_001d0b3c(local_30), iVar5 == 0)) {
      bVar7 = false;
    }
    else {
      bVar7 = true;
    }
    if (bVar7) {
      pcVar4 = (char *)FUN_001d0b3c(local_30);
      std::__cxx11::string::operator=((string *)(this + 0x44),pcVar4);
    }
    uVar2 = std::__cxx11::string::c_str();
    FUN_0022a6bc(asStack_9c,uVar2);
    uVar2 = 3;
    iVar5 = std::__cxx11::string::compare((uint)asStack_9c,0,(char *)0x3,0x258028);
    local_31 = iVar5 == 0;
    std::__cxx11::string::~string(asStack_9c);
    local_30 = FUN_00191498(local_2c,"Bucket","Bucket",local_2c,uVar2);
    if ((local_30 == 0) || (iVar5 = FUN_001d0b3c(local_30), iVar5 == 0)) {
      bVar7 = false;
    }
    else {
      bVar7 = true;
    }
    if (bVar7) {
      pcVar4 = (char *)FUN_001d0b3c(local_30);
      std::__cxx11::string::operator=((string *)(this + 0x74),pcVar4);
    }
    local_30 = FUN_00191498(local_2c,&DAT_00258034);
    if ((local_30 == 0) || (iVar5 = FUN_001d0b3c(local_30), iVar5 == 0)) {
      bVar7 = false;
    }
    else {
      bVar7 = true;
    }
    if (bVar7) {
      bVar7 = local_31 == '\0';
      if (bVar7) {
        pcVar4 = (char *)FUN_001d0b3c(local_30);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_84,pcVar4,aaStack_50);
      }
      else {
        pcVar4 = (char *)FUN_001d0b3c(local_30);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_6c,pcVar4,aaStack_54);
        FUN_002295b8(asStack_84,asStack_6c);
      }
      std::__cxx11::string::operator=((string *)(this + 0x5c),asStack_84);
      std::__cxx11::string::~string(asStack_84);
      if (bVar7) {
        std::allocator<char>::~allocator((allocator<char> *)aaStack_50);
      }
      else {
        std::__cxx11::string::~string(asStack_6c);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_54);
      }
    }
    local_30 = FUN_00191498(local_2c,"UploadId");
    if ((local_30 == 0) || (iVar5 = FUN_001d0b3c(local_30), iVar5 == 0)) {
      bVar7 = false;
    }
    else {
      bVar7 = true;
    }
    if (bVar7) {
      pcVar4 = (char *)FUN_001d0b3c(local_30);
      std::__cxx11::string::operator=((string *)(this + 0x20),pcVar4);
    }
    local_30 = FUN_00191498(local_2c,"PartNumberMarker");
    if ((local_30 == 0) || (iVar5 = FUN_001d0b3c(local_30), iVar5 == 0)) {
      bVar7 = false;
    }
    else {
      bVar7 = true;
    }
    if (bVar7) {
      pcVar4 = (char *)FUN_001d0b3c(local_30);
      uVar6 = strtoul(pcVar4,(char **)0x0,10);
      *(ulong *)(this + 0x3c) = uVar6;
    }
    local_30 = FUN_00191498(local_2c,"NextPartNumberMarker");
    if ((local_30 == 0) || (iVar5 = FUN_001d0b3c(local_30), iVar5 == 0)) {
      bVar7 = false;
    }
    else {
      bVar7 = true;
    }
    if (bVar7) {
      pcVar4 = (char *)FUN_001d0b3c(local_30);
      uVar6 = strtoul(pcVar4,(char **)0x0,10);
      *(ulong *)(this + 0x40) = uVar6;
    }
    local_30 = FUN_00191498(local_2c,"MaxParts");
    if ((local_30 == 0) || (iVar5 = FUN_001d0b3c(local_30), iVar5 == 0)) {
      bVar7 = false;
    }
    else {
      bVar7 = true;
    }
    if (bVar7) {
      pcVar4 = (char *)FUN_001d0b3c(local_30);
      uVar6 = strtoul(pcVar4,(char **)0x0,10);
      *(ulong *)(this + 0x38) = uVar6;
    }
    local_30 = FUN_00191498(local_2c,"IsTruncated");
    if ((local_30 == 0) || (iVar5 = FUN_001d0b3c(local_30), iVar5 == 0)) {
      bVar7 = false;
    }
    else {
      bVar7 = true;
    }
    if (bVar7) {
      LVar1 = (ListPartsResult)FUN_001d102a(local_30,0);
      this[0x8c] = LVar1;
    }
    for (local_24 = FUN_00191498(local_2c,&DAT_00258088); local_24 != 0;
        local_24 = FUN_001e3e8a(local_24,&DAT_00258088)) {
      Part::Part((Part *)local_2a8);
      local_30 = FUN_00191498(local_24,"PartNumber");
      if ((local_30 == 0) || (iVar5 = FUN_001d0b3c(local_30), iVar5 == 0)) {
        bVar7 = false;
      }
      else {
        bVar7 = true;
      }
      if (bVar7) {
        pcVar4 = (char *)FUN_001d0b3c(local_30);
        local_2a8[0] = atoi(pcVar4);
      }
      local_30 = FUN_00191498(local_24,"LastModified");
      if ((local_30 == 0) || (iVar5 = FUN_001d0b3c(local_30), iVar5 == 0)) {
        bVar7 = false;
      }
      else {
        bVar7 = true;
      }
      if (bVar7) {
        pcVar4 = (char *)FUN_001d0b3c(local_30);
        std::__cxx11::string::operator=(asStack_290,pcVar4);
      }
      local_30 = FUN_00191498(local_24,&DAT_002580ac);
      if ((local_30 == 0) || (iVar5 = FUN_001d0b3c(local_30), iVar5 == 0)) {
        bVar7 = false;
      }
      else {
        bVar7 = true;
      }
      if (bVar7) {
        uVar2 = FUN_001d0b3c(local_30);
        FUN_0022a65c(asStack_4c,uVar2);
        std::__cxx11::string::operator=(asStack_278,asStack_4c);
        std::__cxx11::string::~string(asStack_4c);
      }
      local_30 = FUN_00191498(local_24,&DAT_002580b4);
      if ((local_30 == 0) || (iVar5 = FUN_001d0b3c(local_30), iVar5 == 0)) {
        bVar7 = false;
      }
      else {
        bVar7 = true;
      }
      if (bVar7) {
        pcVar4 = (char *)FUN_001d0b3c(local_30);
        local_2a0 = strtoll(pcVar4,(char **)0x0,10);
      }
      local_30 = FUN_00191498(local_24,"HashCrc64ecma");
      if ((local_30 == 0) || (iVar5 = FUN_001d0b3c(local_30), iVar5 == 0)) {
        bVar7 = false;
      }
      else {
        bVar7 = true;
      }
      if (bVar7) {
        pcVar4 = (char *)FUN_001d0b3c(local_30);
        local_298 = strtoull(pcVar4,(char **)0x0,10);
      }
      std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::push_back
                ((vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> *)
                 (this + 0x90),(Part *)local_2a8);
      Part::~Part((Part *)local_2a8);
    }
  }
  this[4] = (ListPartsResult)0x1;
LAB_00203944:
  FUN_001d1638(auStack_25c);
  return this;
}
