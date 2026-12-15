// 功能：GetLiveChannelStatResult：执行赋值操作。
// 名称：operator=
// 地址：0x1f1d2e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetLiveChannelStatResult::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string
   const&) */

GetLiveChannelStatResult * __thiscall
AlibabaCloud::OSS::GetLiveChannelStatResult::operator=
          (GetLiveChannelStatResult *this,string *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  ulong uVar5;
  bool bVar6;
  ulonglong uVar7;
  undefined1 auStack_1e4 [448];
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;

  FUN_001d158a(auStack_1e4,1,0,auStack_1e4,param_1);
  uVar1 = std::__cxx11::string::c_str();
  uVar2 = std::__cxx11::string::size();
  local_14 = FUN_001d1bb0(auStack_1e4,uVar1,uVar2);
  if (local_14 != 0) goto LAB_001f2178;
  local_18 = FUN_001914ce(auStack_1e4);
  if (local_18 == 0) {
LAB_001f1dba:
    bVar6 = false;
  }
  else {
    pcVar3 = (char *)FUN_001914b4(local_18);
    iVar4 = strncmp("LiveChannelStat",pcVar3,0xf);
    if (iVar4 != 0) goto LAB_001f1dba;
    bVar6 = true;
  }
  if (bVar6) {
    local_1c = FUN_00191498(local_18,"Status");
    if ((local_1c == 0) || (iVar4 = FUN_001d0b3c(local_1c), iVar4 == 0)) {
      bVar6 = false;
    }
    else {
      bVar6 = true;
    }
    if (bVar6) {
      uVar1 = FUN_001d0b3c(local_1c);
      uVar1 = FUN_0022c8ec(uVar1);
      *(undefined4 *)(this + 0x38) = uVar1;
    }
    local_1c = FUN_00191498(local_18,"ConnectedTime");
    if ((local_1c == 0) || (iVar4 = FUN_001d0b3c(local_1c), iVar4 == 0)) {
      bVar6 = false;
    }
    else {
      bVar6 = true;
    }
    if (bVar6) {
      pcVar3 = (char *)FUN_001d0b3c(local_1c);
      std::__cxx11::string::operator=((string *)(this + 0x20),pcVar3);
    }
    local_1c = FUN_00191498(local_18,"RemoteAddr");
    if ((local_1c == 0) || (iVar4 = FUN_001d0b3c(local_1c), iVar4 == 0)) {
      bVar6 = false;
    }
    else {
      bVar6 = true;
    }
    if (bVar6) {
      pcVar3 = (char *)FUN_001d0b3c(local_1c);
      std::__cxx11::string::operator=((string *)(this + 0x3c),pcVar3);
    }
    local_20 = FUN_00191498(local_18,"Video");
    if (local_20 != 0) {
      local_1c = FUN_00191498(local_20,"Width");
      if ((local_1c == 0) || (iVar4 = FUN_001d0b3c(local_1c), iVar4 == 0)) {
        bVar6 = false;
      }
      else {
        bVar6 = true;
      }
      if (bVar6) {
        pcVar3 = (char *)FUN_001d0b3c(local_1c);
        uVar5 = strtoul(pcVar3,(char **)0x0,10);
        *(ulong *)(this + 0x54) = uVar5;
      }
      local_1c = FUN_00191498(local_20,"Height");
      if ((local_1c == 0) || (iVar4 = FUN_001d0b3c(local_1c), iVar4 == 0)) {
        bVar6 = false;
      }
      else {
        bVar6 = true;
      }
      if (bVar6) {
        pcVar3 = (char *)FUN_001d0b3c(local_1c);
        uVar5 = strtoul(pcVar3,(char **)0x0,10);
        *(ulong *)(this + 0x58) = uVar5;
      }
      local_1c = FUN_00191498(local_20,"FrameRate");
      if ((local_1c == 0) || (iVar4 = FUN_001d0b3c(local_1c), iVar4 == 0)) {
        bVar6 = false;
      }
      else {
        bVar6 = true;
      }
      if (bVar6) {
        pcVar3 = (char *)FUN_001d0b3c(local_1c);
        uVar7 = strtoull(pcVar3,(char **)0x0,10);
        *(ulonglong *)(this + 0x60) = uVar7;
      }
      local_1c = FUN_00191498(local_20,"Bandwidth");
      if ((local_1c == 0) || (iVar4 = FUN_001d0b3c(local_1c), iVar4 == 0)) {
        bVar6 = false;
      }
      else {
        bVar6 = true;
      }
      if (bVar6) {
        pcVar3 = (char *)FUN_001d0b3c(local_1c);
        uVar7 = strtoull(pcVar3,(char **)0x0,10);
        *(ulonglong *)(this + 0x68) = uVar7;
      }
      local_1c = FUN_00191498(local_20,"Codec");
      if ((local_1c == 0) || (iVar4 = FUN_001d0b3c(local_1c), iVar4 == 0)) {
        bVar6 = false;
      }
      else {
        bVar6 = true;
      }
      if (bVar6) {
        pcVar3 = (char *)FUN_001d0b3c(local_1c);
        std::__cxx11::string::operator=((string *)(this + 0x70),pcVar3);
      }
    }
    local_24 = FUN_00191498(local_18,"Audio");
    if (local_24 != 0) {
      local_1c = FUN_00191498(local_24,"Bandwidth");
      if ((local_1c == 0) || (iVar4 = FUN_001d0b3c(local_1c), iVar4 == 0)) {
        bVar6 = false;
      }
      else {
        bVar6 = true;
      }
      if (bVar6) {
        pcVar3 = (char *)FUN_001d0b3c(local_1c);
        uVar7 = strtoull(pcVar3,(char **)0x0,10);
        *(ulonglong *)(this + 0x90) = uVar7;
      }
      local_1c = FUN_00191498(local_24,"SampleRate");
      if ((local_1c == 0) || (iVar4 = FUN_001d0b3c(local_1c), iVar4 == 0)) {
        bVar6 = false;
      }
      else {
        bVar6 = true;
      }
      if (bVar6) {
        pcVar3 = (char *)FUN_001d0b3c(local_1c);
        uVar7 = strtoull(pcVar3,(char **)0x0,10);
        *(ulonglong *)(this + 0x88) = uVar7;
      }
      local_1c = FUN_00191498(local_24,"Codec");
      if ((local_1c == 0) || (iVar4 = FUN_001d0b3c(local_1c), iVar4 == 0)) {
        bVar6 = false;
      }
      else {
        bVar6 = true;
      }
      if (bVar6) {
        pcVar3 = (char *)FUN_001d0b3c(local_1c);
        std::__cxx11::string::operator=((string *)(this + 0x98),pcVar3);
      }
    }
    this[4] = (GetLiveChannelStatResult)0x1;
  }
LAB_001f2178:
  FUN_001d1638(auStack_1e4);
  return this;
}
