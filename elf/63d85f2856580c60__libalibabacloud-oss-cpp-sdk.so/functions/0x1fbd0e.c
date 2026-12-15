// 功能：ListLiveChannelResult：执行赋值操作。
// 名称：operator=
// 地址：0x1fbd0e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListLiveChannelResult::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string const&)
    */

ListLiveChannelResult * __thiscall
AlibabaCloud::OSS::ListLiveChannelResult::operator=(ListLiveChannelResult *this,string *param_1)

{
  ListLiveChannelResult LVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  ulong uVar6;
  bool bVar7;
  string asStack_278 [24];
  string asStack_260 [24];
  string asStack_248 [24];
  string asStack_230 [24];
  string asStack_218 [24];
  string asStack_200 [24];
  undefined1 auStack_1e8 [448];
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;

  FUN_001d158a(auStack_1e8,1,0,auStack_1e8,param_1);
  uVar2 = std::__cxx11::string::c_str();
  uVar3 = std::__cxx11::string::size();
  local_18 = FUN_001d1bb0(auStack_1e8,uVar2,uVar3);
  if (local_18 != 0) goto LAB_001fc178;
  local_1c = FUN_001914ce(auStack_1e8);
  if (local_1c == 0) {
LAB_001fbd9e:
    bVar7 = false;
  }
  else {
    pcVar4 = (char *)FUN_001914b4(local_1c);
    iVar5 = strncmp("ListLiveChannelResult",pcVar4,0x15);
    if (iVar5 != 0) goto LAB_001fbd9e;
    bVar7 = true;
  }
  if (bVar7) {
    local_20 = FUN_00191498(local_1c,"Prefix");
    if ((local_20 == 0) || (iVar5 = FUN_001d0b3c(local_20), iVar5 == 0)) {
      bVar7 = false;
    }
    else {
      bVar7 = true;
    }
    if (bVar7) {
      pcVar4 = (char *)FUN_001d0b3c(local_20);
      std::__cxx11::string::operator=((string *)(this + 0x20),pcVar4);
    }
    local_20 = FUN_00191498(local_1c,"Marker");
    if ((local_20 == 0) || (iVar5 = FUN_001d0b3c(local_20), iVar5 == 0)) {
      bVar7 = false;
    }
    else {
      bVar7 = true;
    }
    if (bVar7) {
      pcVar4 = (char *)FUN_001d0b3c(local_20);
      std::__cxx11::string::operator=((string *)(this + 0x38),pcVar4);
    }
    local_20 = FUN_00191498(local_1c,"MaxKeys");
    if ((local_20 == 0) || (iVar5 = FUN_001d0b3c(local_20), iVar5 == 0)) {
      bVar7 = false;
    }
    else {
      bVar7 = true;
    }
    if (bVar7) {
      pcVar4 = (char *)FUN_001d0b3c(local_20);
      uVar6 = strtoul(pcVar4,(char **)0x0,10);
      *(ulong *)(this + 0x74) = uVar6;
    }
    local_20 = FUN_00191498(local_1c,"IsTruncated");
    if ((local_20 == 0) || (iVar5 = FUN_001d0b3c(local_20), iVar5 == 0)) {
      bVar7 = false;
    }
    else {
      bVar7 = true;
    }
    if (bVar7) {
      LVar1 = (ListLiveChannelResult)FUN_001d102a(local_20,0);
      this[0x78] = LVar1;
    }
    local_20 = FUN_00191498(local_1c,"NextMarker");
    if ((local_20 == 0) || (iVar5 = FUN_001d0b3c(local_20), iVar5 == 0)) {
      bVar7 = false;
    }
    else {
      bVar7 = true;
    }
    if (bVar7) {
      pcVar4 = (char *)FUN_001d0b3c(local_20);
      std::__cxx11::string::operator=((string *)(this + 0x50),pcVar4);
    }
    for (local_14 = FUN_00191498(local_1c,"LiveChannel"); local_14 != 0;
        local_14 = FUN_001e3e8a(local_14,"LiveChannel")) {
      FUN_001fc304(asStack_278);
      local_20 = FUN_00191498(local_14,&DAT_00257394);
      if ((local_20 == 0) || (iVar5 = FUN_001d0b3c(local_20), iVar5 == 0)) {
        bVar7 = false;
      }
      else {
        bVar7 = true;
      }
      if (bVar7) {
        pcVar4 = (char *)FUN_001d0b3c(local_20);
        std::__cxx11::string::operator=(asStack_278,pcVar4);
      }
      local_20 = FUN_00191498(local_14,"Description");
      if ((local_20 == 0) || (iVar5 = FUN_001d0b3c(local_20), iVar5 == 0)) {
        bVar7 = false;
      }
      else {
        bVar7 = true;
      }
      if (bVar7) {
        pcVar4 = (char *)FUN_001d0b3c(local_20);
        std::__cxx11::string::operator=(asStack_260,pcVar4);
      }
      local_20 = FUN_00191498(local_14,"Status");
      if ((local_20 == 0) || (iVar5 = FUN_001d0b3c(local_20), iVar5 == 0)) {
        bVar7 = false;
      }
      else {
        bVar7 = true;
      }
      if (bVar7) {
        pcVar4 = (char *)FUN_001d0b3c(local_20);
        std::__cxx11::string::operator=(asStack_248,pcVar4);
      }
      local_20 = FUN_00191498(local_14,"LastModified");
      if ((local_20 == 0) || (iVar5 = FUN_001d0b3c(local_20), iVar5 == 0)) {
        bVar7 = false;
      }
      else {
        bVar7 = true;
      }
      if (bVar7) {
        pcVar4 = (char *)FUN_001d0b3c(local_20);
        std::__cxx11::string::operator=(asStack_230,pcVar4);
      }
      local_24 = FUN_00191498(local_14,"PublishUrls");
      if (local_24 != 0) {
        local_20 = FUN_00191498(local_24,&DAT_002573cc);
        if ((local_20 == 0) || (iVar5 = FUN_001d0b3c(local_20), iVar5 == 0)) {
          bVar7 = false;
        }
        else {
          bVar7 = true;
        }
        if (bVar7) {
          pcVar4 = (char *)FUN_001d0b3c(local_20);
          std::__cxx11::string::operator=(asStack_218,pcVar4);
        }
      }
      local_28 = FUN_00191498(local_14,"PlayUrls");
      if (local_28 != 0) {
        local_20 = FUN_00191498(local_28,&DAT_002573cc);
        if ((local_20 == 0) || (iVar5 = FUN_001d0b3c(local_20), iVar5 == 0)) {
          bVar7 = false;
        }
        else {
          bVar7 = true;
        }
        if (bVar7) {
          pcVar4 = (char *)FUN_001d0b3c(local_20);
          std::__cxx11::string::operator=(asStack_200,pcVar4);
        }
      }
      FUN_001fc370(this + 0x68,asStack_278);
      FUN_0019b790(asStack_278);
    }
    this[4] = (ListLiveChannelResult)0x1;
  }
LAB_001fc178:
  FUN_001d1638(auStack_1e8);
  return this;
}
